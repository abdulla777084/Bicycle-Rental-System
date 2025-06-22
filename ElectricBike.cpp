/**
 * @file ElectricBike.cpp
 * @brief Implementation of the ElectricBike class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include "ElectricBike.h"
#include <iostream>

// Initial battery life of 5 hours
ElectricBike::ElectricBike(std::string bikeName) : Bike(3.0, bikeName), batteryLife(Time(5, 0)) {}

bool ElectricBike::rentBike(Time startTime, Time endTime) {
    if (endTime < startTime) {
        //std::cout << "Invalid rental period: End time must be after start time." << std::endl;
        return false;
    }

    Time rentalDuration = endTime - startTime;

    if (batteryLife.toHours() <= 0 || rentalDuration.toHours() > batteryLife.toHours()) {
        //std::cout << "Not enough battery for this rental." << std::endl;
        return false;
    }

    HiringRecord newRecord(startTime, endTime);

    for (HiringRecord& record : this->getHiringHistory()) {
        if (newRecord.overlapsWith(record)) {
            //std::cout << "Bike is already hired during the requested period." << std::endl;
            return false;
        }
    }

    this->hiringHistory.push_back(newRecord);

    batteryLife = batteryLife - rentalDuration;

    //std::cout << "ElectricBike rented successfully." << std::endl;
    return true;
}

void ElectricBike::recharge() {
    batteryLife = Time(5, 0); //Fully charged
}

Time ElectricBike::getBatteryLife() {
    return batteryLife;
}