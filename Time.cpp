/**
 * @file Time.cpp
 * @brief Implementation of the Time class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include "Time.h"
#include <iomanip>
#include <sstream>

Time::Time(int hours, int minutes) : hours(hours), minutes(minutes) {}

Time Time::parseTime(std::string timeStr) {
    int hours = std::stoi(timeStr.substr(0, 2));
    int minutes = std::stoi(timeStr.substr(3, 2));
    return Time(hours, minutes);
}

Time Time::operator-(Time other) {
    int totalMinutes = (hours * 60 + minutes) - (other.hours * 60 + other.minutes);
    if (totalMinutes < 0) totalMinutes = 0;
    return Time(totalMinutes / 60, totalMinutes % 60);
}

Time Time::operator+(Time other) {
    int totalMinutes = (hours * 60 + minutes) + (other.hours * 60 + other.minutes);
    return Time(totalMinutes / 60, totalMinutes % 60);
}

bool Time::operator>(Time other) const {
    int totalMinutes = (hours * 60 + minutes);
    int otherTotalMinutes = (other.hours * 60 + other.minutes);
    return totalMinutes > otherTotalMinutes;
}

bool Time::operator<(Time other) const {
    int totalMinutes = (hours * 60 + minutes);
    int otherTotalMinutes = (other.hours * 60 + other.minutes);
    return totalMinutes < otherTotalMinutes;
}

bool Time::operator==(Time other) const {
    return (hours == other.hours && minutes == other.minutes);
}

double Time::toHours() {
    return hours + minutes / 60.0;
}

/**
 * @brief Converts the time to a string representation in the format "HH:MM".
 *
 * @details This function formats the time by ensuring that both the hours and minutes
 * are represented as two digits, padding with leading zeros if necessary. The formatted
 * time is returned as a string in the "HH:MM" format.
 *
 * @return A string representing the time in the "HH:MM" format.
 */
std::string Time::toString() {
    /// Create a string stream object to format the output
    std::ostringstream oss;

    /// Insert the hours into the stream, ensuring it is at least 2 digits wide,
    /// and pad with '0' if it is less than 2 digits
    oss << std::setw(2) << std::setfill('0') << hours << ":";

    // Insert the minutes into the stream, also ensuring 2 digits wide with '0' padding
    oss << std::setw(2) << std::setfill('0') << minutes;

    // Convert the formatted stream into a string and return it
    return oss.str();
}