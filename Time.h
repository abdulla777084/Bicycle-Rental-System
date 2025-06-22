#ifndef TIME_H
#define TIME_H

/**
 * @file Time.h
 * @brief Header file for the Time class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include <string>

/**
 * @class Time
 * @brief Represents a time with hours and minutes and provides functions for time manipulation.
 */
class Time {
public:
    /**
     * @brief The hours component of the time.
     */
    int hours;

    /**
     * @brief The minutes component of the time.
     */
    int minutes;

    /**
     * @brief Constructs a Time object.
     *
     * @param hours The hours component of the time (default is 0).
     * @param minutes The minutes component of the time (default is 0).
     */
    Time(int hours = 0, int minutes = 0);

    /**
     * @brief Parses a time string in the format "HH:MM" and returns a Time object.
     *
     * @param timeStr The time string to parse.
     * @return A Time object representing the parsed time.
     */
    static Time parseTime(std::string timeStr);

    /**
     * @brief Subtracts another Time object from this one.
     *
     * @param other The Time object to subtract.
     * @return A Time object representing the difference.
     */
    Time operator-(Time other);

    /**
     * @brief Adds another Time object to this one.
     *
     * @param other The Time object to add.
     * @return A Time object representing the sum.
     */
    Time operator+(Time other);

    /**
     * @brief Compares if this Time object is greater than another.
     *
     * @param other The Time object to compare with.
     * @return True if this Time is greater than the other, false otherwise.
     */
    bool operator>(Time other) const;

    /**
     * @brief Compares if this Time object is less than another.
     *
     * @param other The Time object to compare with.
     * @return True if this Time is less than the other, false otherwise.
     */
    bool operator<(Time other) const;

    /**
     * @brief Checks if this Time object is equal to another.
     *
     * @param other The Time object to compare with.
     * @return True if both Time objects are equal, false otherwise.
     */
    bool operator==(Time other) const;

    /**
     * @brief Converts the time to a decimal representation in hours.
     *
     * @return The time in hours as a double.
     */
    double toHours();

    /**
     * @brief Converts the time to a string in the format "HH:MM".
     *
     * @return A string representation of the time.
     */
    std::string toString();
};

#endif
