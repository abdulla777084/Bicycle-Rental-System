#ifndef BIKE_H
#define BIKE_H

/**
 * @file Bike.h
 * @brief Header file for the Bike class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include "Time.h"
#include "HiringRecord.h"
#include <vector>

/**
 * @class Bike
 * @brief Represents a general bike, which can be rented and tracks its hiring history.
 *
 * Provides the common functionality for all types of bikes. 
 * It includes the ability to rent the bike, store its hiring history, and get the bike's name and rate. 
 * Derived classes implement specific rental behavior for renting the bike.
 */
class Bike {
protected:
    /**
     * @brief The hourly rental rate for the bike.
     *
     * Stores the hourly rental rate for the bike, which is used in rental calculations.
     */
    double hourlyRate;

    /**
     * @brief The hiring history of the bike.
     *
     * Stores the history of all rentals made with the bike, represented as HiringRecord objects.
     */
    std::vector<HiringRecord> hiringHistory;

    /**
     * @brief The name of the bike.
     *
     * Stores the name of the bike.
     */
    std::string name;
public:
    /**
     * @brief Constructs a Bike object with the specified hourly rate and bike name.
     *
     * Initialises the bike with a given hourly rental rate and name.
     *
     * @param hourlyRate The hourly rental rate for the bike.
     * @param bikeName The name of the bike.
     */
    Bike(double hourlyRate, std::string bikeName);

    /**
     * @brief Virtual destructor for the Bike class.
     *
     * Allows for proper cleanup of derived classes when an object is deleted.
     */
    virtual ~Bike() = default;

    /**
     * @brief Rents the bike for a specified duration (start and end times).
     *
     * This is a pure virtual method. Derived classes must implement specific behavior for
     * renting the bike, such as calculating rental charges or checking availability.
     *
     * @param startTime The start time of the rental.
     * @param endTime The end time of the rental.
     *
     * @return Whether rental request was successfull or not.
     */
    virtual bool rentBike(Time startTime, Time endTime) = 0;

    /**
     * @brief Resets the bike's hiring history.
     *
     * Clears the entire hiring history, resetting any previous rental records.
     */
    void resetHiringHistory();

    /**
     * @brief Gets the name of the bike.
     *
     * Returns the name of the bike, which is typically set during the construction.
     *
     * @return The name of the bike.
     */
    std::string getName();

    /**
     * @brief Gets the hiring history of the bike.
     *
     * Returns the bike's hiring history as a vector of "HiringRecord" objects,
     * where each record represents a rental event.
     *
     * @return A reference to a vector containing all of the bike's hiring records.
     */
    std::vector<HiringRecord>& getHiringHistory();
};

#endif
