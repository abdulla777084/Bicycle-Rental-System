# @file Makefile
# @brief Build system for the Bicycle Rental System project.

CXX = g++
CXX_FLAGS = -g -Wall -Wextra -Wpedantic -std=c++11

.PHONY: all clean check run run-check doxy

all: BicycleRentalSystem

BicycleRentalSystem: main.cpp BicycleRentalSystem.o ElectricBike.o PushBike.o Bike.o Time.o HiringRecord.o DailyStats.o StringManipulation.o
	$(CXX) $(CXX_FLAGS) -o $@ $^


BicycleRentalSystem.o: BicycleRentalSystem.cpp BicycleRentalSystem.h ElectricBike.h PushBike.h Bike.h Time.h HiringRecord.h DailyStats.h
	$(CXX) $(CXX_FLAGS) -c $<

ElectricBike.o: ElectricBike.cpp ElectricBike.h Bike.h Time.h HiringRecord.h
	$(CXX) $(CXX_FLAGS) -c $<

PushBike.o: PushBike.cpp PushBike.h Bike.h Time.h HiringRecord.h
	$(CXX) $(CXX_FLAGS) -c $<

Bike.o: Bike.cpp Bike.h Time.h HiringRecord.h
	$(CXX) $(CXX_FLAGS) -c $<

Time.o: Time.cpp Time.h
	$(CXX) $(CXX_FLAGS) -c $<

HiringRecord.o: HiringRecord.cpp HiringRecord.h Time.h
	$(CXX) $(CXX_FLAGS) -c $<

DailyStats.o: DailyStats.cpp DailyStats.h StringManipulation.h
	$(CXX) $(CXX_FLAGS) -c $<

StringManipulation.o: StringManipulation.cpp StringManipulation.h
	$(CXX) $(CXX_FLAGS) -c $<

check: TestCases.o BicycleRentalSystem.o ElectricBike.o PushBike.o Bike.o Time.o HiringRecord.o DailyStats.o StringManipulation.o
	$(CXX) $(CXX_FLAGS) -o $@ $^

TestCases.o: TestCases.cpp catch.hpp Time.h PushBike.h ElectricBike.h BicycleRentalSystem.h
	$(CXX) $(CXX_FLAGS) -c $<

run: BicycleRentalSystem
	./BicycleRentalSystem rental_requests

run-check: check
	./check

doxy:
	doxygen Doxyfile

clean:
	rm -f BicycleRentalSystem test *.o *.dat