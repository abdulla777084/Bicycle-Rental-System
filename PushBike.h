#ifndef PUSHBIKE_H
#define PUSHBIKE_H

/**
 * @file PushBike.h
 * @brief Header file for the "PushBike" class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include "Bike.h"

/**
 * @class PushBike
 * @brief Represents a push bike, a type of bike that can be rented for a specific duration.
 *
 * Inherits from the Bike class and provides specific functionality
 * for renting a push bike, including managing rentals.
 */
class PushBike : public Bike {
public:
    /**
     * @brief Constructs a PushBike object with the specified name.
     *
     * Initialises the PushBike with a given name and sets up the necessary
     * properties inherited from the Bike class.
     *
     * @param bikeName The name of the bike.
     */
    PushBike(std::string bikeName);

    /**
     * @brief Rents the push bike for a specific duration, defined by a start time and end time.
     *
     * Overrides the method from the Bike class to handle the
     * logic for renting a push bike, including calculating the duration and confirming the rental.
     *
     * @param startTime The start time of the rental.
     * @param endTime The end time of the rental.
     *
     * @return Whether rental request was successfull or not.
     */
    bool rentBike(Time startTime, Time endTime) override;
};

#endif 
