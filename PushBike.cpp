/**
 * @file PushBike.cpp
 * @brief Implementation of the PushBike class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include "PushBike.h"
#include <iostream>

PushBike::PushBike(std::string bikeName) : Bike(1.0, bikeName) {}

bool PushBike::rentBike(Time startTime, Time endTime) {
    if (endTime < startTime) {
        //std::cout << "Invalid rental period: End time must be after start time." << std::endl;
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
    //std::cout << "PushBike rented successfully." << std::endl;
    return true;
}