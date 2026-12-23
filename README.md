# Bicycle Rental System

## Finding the business a shop is missing

<a href="https://isocpp.org"><img src="docs/badge-cpp11.svg" alt="C++11"></a>
<a href="https://www.gnu.org/software/make/"><img src="docs/badge-makefile.svg" alt="Makefile"></a>
<a href="https://github.com/catchorg/Catch2"><img src="docs/badge-catch2.svg" alt="Catch2"></a>
<a href="https://www.doxygen.nl"><img src="docs/badge-doxygen.svg" alt="Doxygen"></a>
<a href="https://docs.github.com/actions"><img src="docs/badge-github-actions.svg" alt="GitHub Actions"></a>

[![Tests](https://github.com/abdulla777084/Bicycle-Rental-System/actions/workflows/tests.yml/badge.svg)](https://github.com/abdulla777084/Bicycle-Rental-System/actions/workflows/tests.yml)

**A till shows what was sold. This shows what was missed.**

<picture><source media="(max-width: 520px)" srcset="docs/overview-small.svg"><source media="(max-width: 1011px)" srcset="docs/overview-medium.svg"><img src="docs/overview.svg" width="100%" alt="Business analysis. Problem: Sales reports only count the customers who were served, not the ones who left. Discovery: A C++ simulation of a bike rental shop showed electric bikes running out while push bikes never did. Impact: A clear case for where to invest next."></picture>

## What it found

Over six days, push bikes never ran out, but 45 requests for electric bikes were turned away. The better investment is **more electric bikes**, or **charging them during the day** so each one can go out again.

## Architecture

<picture><source media="(max-width: 520px)" srcset="docs/system-small.svg"><source media="(max-width: 1011px)" srcset="docs/system-medium.svg"><img src="docs/system.svg" width="100%" alt="Architecture. Text file: Six days of rental requests. C++ engine: Finds each customer a bike. C++ bike classes: Track every battery and booking. Daily report: Shows the sales that were missed."></picture>

## Built with

| Technology | What it does here |
| --- | --- |
| **C++11** | Runs the rental shop |
| **Makefile** | Builds, runs and tests it with one command each |
| **Catch2** | Checks the results automatically |
| **Doxygen** | Turns the code comments into a reference guide |
| **GitHub Actions** | Runs the tests after every change |

*University project, 2024–2025, using sample data for a shop with 30 push bikes and 10 electric bikes*

---

<details>
<summary><b>For the technically curious: how it works and how to set it up</b></summary>
<br>

### How it works, step by step

One real request from the sample data. The shop has ten electric bikes, but none could take this trip, so the customer is counted as missed.

<picture><source media="(max-width: 520px)" srcset="docs/architecture-small.svg"><source media="(max-width: 1011px)" srcset="docs/architecture-medium.svg"><img src="docs/architecture.svg" width="100%" alt="One example followed through the system. 1. Request (Text file): One customer, 1 Nov, Bike electric, From 13:51, Until 16:50. 2. Bike search (C++, ElectricBike): 10 electric bikes, Battery too low 9, Already out 1, Free 0. 3. Day’s record (C++, DailyStats): Electric bikes Count, Rented no change, Missed add 1. 4. Daily report (.dat file): 1 Nov Total, Electric rented 19, Electric missed 9, Takings £283.62."></picture>

### How the shortage was found

Every refused request is counted by type of bike, which shows exactly where demand is lost.

<picture><source media="(max-width: 520px)" srcset="docs/results-small.svg"><source media="(max-width: 1011px)" srcset="docs/results-medium.svg"><img src="docs/results.svg" width="100%" alt="Push bikes: 409 served, nobody turned away. Electric bikes: 146 served, 45 turned away. Electric bikes earned £5.55 a rental on average, against £2.16 for a push bike."></picture>

### Before starting

- A C++ compiler (`g++`)
- Make

### Set it up

1. Download the project.

   ```bash
   git clone https://github.com/abdulla777084/Bicycle-Rental-System.git
   cd Bicycle-Rental-System
   ```

2. Build it.

   ```bash
   make
   ```

3. Run the six days of sample rentals. Each day is saved as its own `.dat` report.

   ```bash
   make run
   ```

4. Run the tests.

   ```bash
   make run-check
   ```

5. Optional: rebuild the reference guide, which needs Doxygen. A finished copy is already in `html/index.html`.

   ```bash
   make doxy
   ```


### Inside the code

| File | What it does |
| --- | --- |
| `BicycleRentalSystem` | Reads the requests and finds a bike for each one |
| `Bike` | Holds what every bike has in common |
| `PushBike`, `ElectricBike` | Add each type’s price, and the battery for electric bikes |
| `HiringRecord`, `Time` | Stop two hires of one bike from overlapping |
| `DailyStats` | Adds up takings, rentals and missed customers |
| `TestCases` | Holds the Catch2 tests |

Push bikes cost £1 an hour. Electric bikes cost £3 an hour and have a 5-hour battery, recharged daily.

</details>
