#ifndef ELECTRICBIKE_H
#define ELECTRICBIKE_H

/**
 * @file ElectricBike.h
 * @brief Header file for the ElectricBike class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include "Bike.h"

/**
 * @class ElectricBike
 * @brief Represents an electric bike, which includes a battery life and recharging functionality.
 *
 * Inherits from the Bike class and adds functionality for managing the battery life,
 * recharging the bike as well as rentals.
 */
class ElectricBike : public Bike {
private:
    /**
     * @brief The battery life of the electric bike.
     *
     * Stores the remaining battery life of the electric bike, which is a Time object.
     */
    Time batteryLife;

public:
    /**
     * @brief Constructs an ElectricBike object with the specified name.
     *
     * Initialises the electric bike with a given name and sets up the battery life.
     *
     * @param bikeName The name of the electric bike.
     */
    ElectricBike(std::string bikeName);

    /**
     * @brief Attempts to rent the electric bike for a specific duration, defined by a start time and end time.
     *
     * Overrides the method from the Bike class to handle the logic for renting
     * an electric bike, including checking battery status and confirming the rental.
     *
     * @param startTime The start time of the rental.
     * @param endTime The end time of the rental.
     *
     * @return Whether rental request was successfull or not.
     */
    bool rentBike(Time startTime, Time endTime) override;

    /**
     * @brief Recharges the electric bike's battery.
     *
     * Restores the bike's battery to full capacity, allowing the bike to be rented again.
     */
    void recharge();

    /**
     * @brief Gets the remaining battery life of the electric bike.
     *
     * Returns the current battery life as a Time object, representing the remaining
     * duration the bike can operate before needing to be recharged.
     *
     * @return The remaining battery life of the electric bike.
     */
    Time getBatteryLife();
};

#endif 
