#ifndef DAILYSTATS_H
#define DAILYSTATS_H

/**
 * @file DailyStats.h
 * @brief Header file for the DailyStats class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include <string>
#include <map>

/**
 * @class DailyStats
 * @brief Represents statistics for a particular day, including rental counts, rental durations, and missed rentals.
 *
 * Stores the statistics for bike rentals on a given day. It tracks the number of rentals,
 * the total rental hours, and the number of missed rentals, all organized by rental type.
 */
class DailyStats {
public:
    /**
     * @brief The date for which the statistics are recorded.
     */
    std::string date;

    /**
     * @brief A map of rental counts, indexed by rental type.
     *
     * Stores the count of rentals for each type of bike (e.g., push bikes, electric bikes).
     */
    std::map<std::string, int> rentalCounts;

    /**
     * @brief A map of rental durations, indexed by rental type.
     *
     * Stores the total rental hours for each type of bike.
     */
    std::map<std::string, double> rentalHoursCounts;

    /**
     * @brief A map of missed rental counts, indexed by rental type.
     *
     * Stores the count of missed rentals for each type of bike.
     */
    std::map<std::string, int> missedRentals;

    /**
     * @brief Constructs a DailyStats object for the specified date.
     *
     * Initialises the DailyStats object with the given date, which represents
     * the day for which the statistics are being tracked.
     *
     * @param date The date for which the statistics are recorded.
     */
    DailyStats(std::string date);

    /**
     * @brief Default constructor for the DailyStats object.
     *
     * Initialises the DailyStats object with an empty date.
     */
    DailyStats();

    /**
     * @brief Adds a rental entry for a specific rental type and duration.
     *
     * Adds the given rental type and its corresponding duration to the statistics.
     * The rental count is incremented, and the duration is added to the total rental hours for
     * that type.
     *
     * @param type The type of bike being rented.
     * @param duration The duration of the rental in hours.
     */
    void addRental(std::string type, double duration);

    /**
     * @brief Adds a missed rental entry for a specific rental type.
     *
     * Increments the count of missed rentals for the given rental type.
     *
     * @param type The type of bike for which the rental was missed.
     */
    void addMissedRental(std::string type);

    /**
     * @brief Outputs the statistics for the day.
     *
     * Prints the rental statistics for the day, including the rental counts,
     * rental durations, and missed rentals for each rental type.
     */
    void outputResultsForThisDay();
};

#endif
