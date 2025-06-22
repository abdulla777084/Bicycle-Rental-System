#ifndef BICYCLERENTALBUSINESS_H
#define BICYCLERENTALBUSINESS_H

/**
 * @file BicycleRentalSystem.h
 * @brief Header file for the BicycleRentalSystem class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include <vector>
#include <map>
#include <string>
#include "Bike.h"
#include "PushBike.h"
#include "ElectricBike.h"
#include "DailyStats.h"

/**
 * @class BicycleRentalSystem
 * @brief Represents a bicycle rental business that manages bikes, tracks daily statistics,
 * and processes rental data.
 *
 * Handles the management of bikes in the business, including push bikes and electric bikes.
 * It also manages daily rental statistics and provides functionality to process input files containing
 * rental data.
 */
class BicycleRentalSystem {
private:
    /**
     * @brief A vector of pointers to the bikes available for rent.
     *
     * Stores all the bikes in the rental business. The bikes can be of various types
     * such as push bikes or electric bikes.
     */
    std::vector<Bike*> bikes;

    /**
     * @brief A map of daily rental statistics, indexed by date.
     *
     * Stores the rental statistics for each day, where the date is the key and the value
     * is the DailyStats object representing the statistics for that date.
     */
    std::map<std::string, DailyStats> dailyStats;

    /**
     * @brief Resets the daily data statistics.
     *
     * Clears all the data related to the current day, resetting the daily
     * rental statistics for each bike type.
     */
    void resetDailyData();

public:
    /**
     * @brief Constructs a BicycleRentalBusiness object.
     *
     * Initialises the bicycle rental business by setting up an empty list of bikes
     * and an empty map of daily statistics.
     */
    BicycleRentalSystem();

    /**
     * @brief Destructor for the BicycleRentalBusiness object.
     *
     * Ensures proper cleanup of the resources, including deleting dynamically
     * allocated bikes.
     */
    ~BicycleRentalSystem();

    /**
     * @brief Processes an input file containing rental data.
     *
     * Reads an input file and processes its contents, updating the rental business's
     * statistics and bike rentals based on the data from the file.
     *
     * @param filename The name of the input file containing rental data.
     */
    void processInputFile(std::string filename);
};

#endif 
