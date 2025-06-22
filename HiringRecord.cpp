/**
 * @file HiringRecord.cpp
 * @brief Implementation of the HiringRecord class.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include "HiringRecord.h"

bool HiringRecord::overlapsWith(HiringRecord& other) {
    return (startTime < other.getEndTime() && endTime > other.getStartTime());
}