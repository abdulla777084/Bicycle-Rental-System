/**
 * @file TestCases.cpp
 * @brief Unit tests for the Bicycle Rental System.
 *
 * @author Abdulla Salimov <as21afz@herts.ac.uk
 * @date Created: 10/12/2024
 * @date Updated: 06/01/2025
 */

#define CATCH_CONFIG_MAIN 
#include "catch.hpp"
#include "Time.h"
#include "PushBike.h"
#include "ElectricBike.h"
#include "BicycleRentalSystem.h"

TEST_CASE("Time Class Tests", "[Time]")
{
    Time t1(6, 30);
    Time t2(7, 45);

    SECTION("Time subtraction")
    {
        Time diff = t2 - t1;
        REQUIRE(diff.hours == 1);
        REQUIRE(diff.minutes == 15);
    }

    SECTION("Time addition")
    {
        Time sum = t1 + Time(1, 30);
        REQUIRE(sum.hours == 8);
        REQUIRE(sum.minutes == 0);
    }

    SECTION("Time comparison")
    {
        REQUIRE(t2 > t1);
        REQUIRE(t1 < t2);
        REQUIRE(t1 == Time(6, 30));
    }
}

TEST_CASE("PushBike Tests", "[PushBike]")
{
    PushBike bike("TestBike");

    SECTION("Successful rental")
    {
        REQUIRE(bike.rentBike(Time(9, 0), Time(11, 0))); //== true
        REQUIRE(bike.getHiringHistory().size() == 1); //hiring history of the bike is correctly updated after a successful rental
    }

    SECTION("Failed rental due to overlap in hours")
    {
        bike.rentBike(Time(9, 0), Time(11, 0));
        REQUIRE_FALSE(bike.rentBike(Time(10, 30), Time(12, 0)));
    }

    SECTION("Failed rental due to invalid rental period")
    {
        REQUIRE_FALSE(bike.rentBike(Time(12, 0), Time(10, 0)));
    }
}

TEST_CASE("ElectricBike Tests", "[ElectricBike]")
{
    ElectricBike ebike("ElectricTestBike");

    SECTION("Successful rental within battery life limit")
    {
        REQUIRE(ebike.rentBike(Time(9, 0), Time(13, 0))); //==true
        REQUIRE(ebike.getHiringHistory().size() == 1); 
    }

    SECTION("Battery recharge to restore battery life")
    {
        ebike.rentBike(Time(9, 0), Time(10, 0));
        ebike.recharge();
        REQUIRE(ebike.getBatteryLife().toHours() == 5.0);
    }
}

TEST_CASE("BicycleRentalSystem Tests", "[BicycleRentalSystem]")
{
    BicycleRentalSystem system;

    SECTION("Process input file")
    {
        system.processInputFile("rental_requests");
        
    }
}


