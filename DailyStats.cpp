/**
 * @file DailyStats.cpp
 * @brief Implementation of the DailyStats class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include "DailyStats.h"
#include <fstream>
#include <sstream>
#include "StringManipulation.h"

DailyStats::DailyStats(std::string date) : date(date) {}

DailyStats::DailyStats() {}

void DailyStats::addRental(std::string type, double duration)
{
    rentalHoursCounts[type]+= duration;
    rentalCounts[type]++;
}

void DailyStats::addMissedRental(std::string type) {
    missedRentals[type]++;
}

void DailyStats::outputResultsForThisDay() {
    std::ofstream outFile;
    std::string filename = StringManipulation::replaceSubstring(date, "/", "");
    outFile.open(filename + ".dat", std::ios::out);
    outFile << "Total takings: £" << ((rentalHoursCounts["electric bike"] * 3) + rentalHoursCounts["push bike"]) << std::endl;
    outFile << "Number of push bike rentals: " << rentalCounts["push bike"] << std::endl;
    outFile << "Number of electric bike rentals: " << rentalCounts["electric bike"] << std::endl;
    outFile << "Total takings for push bikes: £" << rentalHoursCounts["push bike"] << std::endl;
    outFile << "Total takings for electric bikes: £" << rentalHoursCounts["electric bike"] * 3 << std::endl;
    outFile << "Missed push bike rentals: " << missedRentals["push bike"] << std::endl;
    outFile << "Missed electric bike rentals: " << missedRentals["electric bike"] << std::endl;
    outFile.flush();
    outFile.close();
}
