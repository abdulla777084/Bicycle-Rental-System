/**
 * @file StringManipulation.cpp
 * @brief Implementation of the StringManipulation class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include "StringManipulation.h"

std::string StringManipulation::replaceSubstring(std::string source, std::string target, std::string replacement) {
    if (target.empty()) {
        // If the target substring is empty, return the source string as-is.
        return source;
    }

    std::string result = source;
    size_t pos = 0;

    // Find each occurrence of the target substring and replace it.
    // note npos is a special constant in C++ provided by the Standard Library to indicate no position is found
    while ((pos = result.find(target, pos)) != std::string::npos) {
        result.replace(pos, target.length(), replacement);
        pos += replacement.length(); // Move past the replacement substring.
    }

    return result;
}
