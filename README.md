# Cave Adventure

### CSCI 271 – Introduction to C++ Programming
John Jay College of Criminal Justice | Fall 2026

## Project Overview

Cave Adventure is a text-based adventure game developed in C++. The player enters a mysterious cave, fights monsters, collects keys and healing potions, and attempts to survive five levels to unlock a treasure chest.

The game also maintains player records, provides a searchable record list, displays a ranked leaderboard, calculates statistics, and saves game results using file handling.

## Team Members

- Muneeb Khalid
- Md Shahariar Durjoy
- Abdo Elassali

## Game Features

- Five levels of adventure
- Random monster damage and score rewards
- Health and inventory management
- Healing potions and treasure keys
- Treasure chest with bonus points
- Automatic player record saving and loading
- Case-insensitive player name search
- Partial name searching
- Ranked leaderboard
- Player performance statistics
- Automatic report generation

## System Requirements

- Windows operating system

- Dev-C++ or another compatible Windows C++ compiler

- Basic C++ compilation environment

The current version uses the Windows-specific <windows.h> library and Sleep() function to create delays during gameplay. Therefore, the source code requires modification before it can compile on Linux or macOS.

## Installation and Execution

### Using Dev-C++

- Download or clone this repository.

- Extract the downloaded ZIP file if necessary.

- Open Dev-C++.

- Open cave_adventure.cpp.

- Select Execute → Compile & Run, or press F11.

- Follow the instructions displayed in the console.
## Main Menu

| Option | Description |
|---|---|
| 1. Play Game | Start a new cave adventure |
| 2. View Player Records | Display and search player records |
| 3. View Leaderboard | Display ranked scores and statistics |
| 4. Exit | Generate the final report and exit the program |

## How to Play

1. Select Play Game and enter your full name.
2. Survive monster battles across five levels.
3. Collect keys, healing potions, and points.
4. Use healing potions to recover health when needed.
5. Survive all five levels and unlock the treasure chest if you have a key.
6. Your final score is automatically saved to the player records.

## Programming Concepts Used

| Concept | Application |
|---|---|
| Variables and data types | Health, score, keys, potions and levels |
| Conditional statements | Menu decisions, battles and game outcomes |
| Loops | Gameplay, menus and record processing |
| Functions | Organizing different program operations |
| Parallel arrays | Storing player names and scores |
| String processing | Player names and case-insensitive searching |
| Linear search | Finding matching player records |
| Bubble sort | Ranking player scores from highest to lowest |
| Statistics | Calculating total, average, highest and lowest scores |
| File input and output | Loading records, saving scores and generating reports |
| Random number generation | Monster damage, rewards and item collection |
