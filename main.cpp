
/**
 * @file main.cpp
 * @brief Run the Bicycle Rental System.
 *
 *
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include "BicycleRentalSystem.h"

/**
 * @brief Main function for the Bicycle Rental System.
 *
 * Take a single command line argument of an input file name, which will contain details of rental requests.
 * Initialises the BicycleRentalSystem instance and processes the input file.
 *
 * @param argc Argument count.
 * @param argv Argument vector containing the program name and input file path.
 * @return 0 on successful execution, 1 on incorrect usage.
 */
int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0] << " <input_file>" << std::endl;
        return 1;
    }

    BicycleRentalSystem business;
    business.processInputFile(argv[1]);

    return 0;
}

