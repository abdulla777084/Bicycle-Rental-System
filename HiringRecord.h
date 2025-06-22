#ifndef HIRINGRECORD_H
#define HIRINGRECORD_H

/**
 * @file HiringRecord.h
 * @brief Header file for the HiringRecord class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include "Time.h"

/**
 * @class HiringRecord
 * @brief Represents a record of a bike rental, including the start and end times.
 *
 * Stores the start and end times of a bike rental and provides methods to retrieve
 * the rental duration and check for overlaps with other rental records.
 */
class HiringRecord {
private:
    /**
     * @brief The start time of the bike rental.
     */
    Time startTime;

    /**
     * @brief The end time of the bike rental.
     */
    Time endTime;

public:
    /**
     * @brief Constructs a HiringRecord object with the specified start and end times.
     *
     * Initialises the start and end times for the bike rental record.
     *
     * @param start The start time of the bike rental.
     * @param end The end time of the bike rental.
     */
    HiringRecord(Time& start, Time& end) : startTime(start), endTime(end) {}

    /**
     * @brief Retrieves the start time of the bike rental.
     *
     * Returns a reference to the start time of the bike rental.
     *
     * @return A reference to the start time of the bike rental.
     */
    Time& getStartTime() { return startTime; }

    /**
     * @brief Retrieves the end time of the bike rental.
     *
     * Returns a reference to the end time of the bike rental.
     *
     * @return A reference to the end time of the bike rental.
     */
    Time& getEndTime() { return endTime; }

    /**
     * @brief Calculates the duration of the bike rental in hours.
     *
     * Calculates the difference between the end time and start time and converts
     * the result into hours.
     *
     * @return The duration of the bike rental in hours.
     */
    double getDurationHours()
    {
        return (endTime - startTime).toHours();
    }

    /**
     * @brief Checks if this hiring record overlaps with another hiring record.
     *
     * Compares the start and end times of two rental records to determine
     * whether their time periods overlap.
     *
     * @param other The other HiringRecord object to compare against.
     *
     * @return Whether two hiring records overlap or not.
     */
    bool overlapsWith(HiringRecord& other);
};

#endif
