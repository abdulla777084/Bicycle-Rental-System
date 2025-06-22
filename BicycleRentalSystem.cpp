/**
 * @file BicycleRentalSystem.cpp
 * @brief Implementation of the BicycleRentalSystem class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */
#include "BicycleRentalSystem.h"
#include <fstream>
#include <sstream>
#include <iostream>
#include <string>

BicycleRentalSystem::BicycleRentalSystem() {
    for (int i = 0; i < 30; ++i) bikes.push_back(new PushBike("PushBike" + std::to_string(i+1)));
    for (int i = 0; i < 10; ++i) bikes.push_back(new ElectricBike("ElectricBike" + std::to_string(i+1)));
}

BicycleRentalSystem::~BicycleRentalSystem() {
    for (Bike* bike : bikes) {
        delete bike;
    }
}

void BicycleRentalSystem::resetDailyData() {
    for (Bike* bike : bikes) {
        // delete hiring history per bike
        bike->resetHiringHistory();
        // recharge electric bikes i.e. 5 hours batter
        if (ElectricBike* ebike = dynamic_cast<ElectricBike*>(bike)) {
            ebike->recharge();
        }
    }
}

void BicycleRentalSystem::processInputFile(std::string filename) {

    std::ifstream file(filename);

    if (!file.is_open()) {
        std::cerr << "Unable to open file: " << filename << std::endl;
        return;
    }

    std::string line, date;

    while (getline(file, line)) {
        if (line.find('/') != std::string::npos) { // New date
            if (!date.empty()) {
                //output stats for this date when switched to a new date
                dailyStats[date].outputResultsForThisDay();
            }
            date = line;
            dailyStats[date] = DailyStats(date); // Initialize daily stats for a new day
            resetDailyData();
        } else {
            // if not a date it's a bike hire request
            std::stringstream ss(line);
            std::string type, startTimeStr, endTimeStr;
            getline(ss, type, ':');
            getline(ss, startTimeStr, ':');
            getline(ss, endTimeStr, ':');
            Time startTime = Time::parseTime(startTimeStr);
            Time endTime = Time::parseTime(endTimeStr);

            //push bike:06.00:07.31

            bool rentAttempt = false;
            // go through all bikes to see if request can be met
            for (Bike* bike : bikes) {
                // use dynamic_cast to perform type-safe downcast
                if ((type == "push bike" && dynamic_cast<PushBike*>(bike)) ||
                    (type == "electric bike" && dynamic_cast<ElectricBike*>(bike))) {
                    rentAttempt = bike->rentBike(startTime, endTime);
                    if (rentAttempt==true) {
                        dailyStats[date].addRental(type, (endTime - startTime).toHours());
                        //std::cout << date << " Hire Processed Successfully with "<<bike->getName() <<" and times " << startTime.toString() << "->" << endTime.toString() << std::endl;
                        //std::cout << date << "," <<"request -> "+ type<<"," << bike->getName() <<"," << startTime.toString() << "," << endTime.toString() << std::endl;
                        break;
                    }
                }
            }

            if (!rentAttempt) {
                //std::cout << date << " Could not process hire request " << startTime.toString() << "->" << endTime.toString() << std::endl;
                //std::cout << date << "," <<"request -> "+ type<<"," << "No bike available," << startTime.toString() << "," << endTime.toString() << std::endl;
                dailyStats[date].addMissedRental(type);
            }
        }
    }
    //output results for last date in the file
    if (!date.empty()) dailyStats[date].outputResultsForThisDay();
    file.close();
}
