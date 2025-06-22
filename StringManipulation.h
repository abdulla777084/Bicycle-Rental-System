#ifndef STRINGMAN_H
#define STRINGMAN_H

/**
 * @file StringManipulation.h
 * @brief Header file for the StringManipulation class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include <string>

/**
 * @class StringManipulation
 * @brief A class for a string manipulation.
 *
 */
class StringManipulation {
public:

    /**
     * @brief Replaces all occurrences of a substring with another substring.
     *
     * Performs a search for all instances of the target substring within the
     * source string and replaces each occurrence with the replacement substring.
     *
     * @param source The string in which the replacement will occur.
     * @param target The substring to be replaced.
     * @param replacement The substring that will replace the target.
     * @return A new string with all occurrences of the target substring replaced by the replacement substring.
     */
    static std::string replaceSubstring(std::string source, std::string target, std::string replacement);
};

#endif 
