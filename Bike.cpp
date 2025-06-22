/**
 * @file Bike.cpp
 * @brief Implementation of the Bike class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include "Bike.h"
#include <iostream>

Bike::Bike(double hourlyRate, std::string bikeName) : hourlyRate(hourlyRate), name(bikeName) {}

void Bike::resetHiringHistory() {
    hiringHistory.clear();
}

std::vector<HiringRecord>& Bike::getHiringHistory() {
    return hiringHistory;
}

std::string Bike::getName() {
    return name;
}