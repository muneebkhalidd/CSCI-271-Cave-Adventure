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

- Five-level cave adventure
- Random monster damage and score rewards
- Health, potion and key management
- Hidden treasure and bonus points
- Automatic player record saving and loading
- Case-insensitive partial name searching
- Leaderboard using bubble sort
- Statistical calculations
- Automatic report generation

## System Requirements

| Requirement | Description |
|---|---|
| Operating System | Windows |
| Compiler | Dev-C++ or compatible Windows C++ compiler |
| Required Library | windows.h |
| Storage | Read and write access to the working directory |

**Important:** The current version uses the Windows-specific `<windows.h>` library and `Sleep()` function. It requires modification before it can compile on Linux or macOS.

## Installation and Execution

### Using Dev-C++

1. Click the green **Code** button on this repository.
2. Select **Download ZIP**.
3. Extract the downloaded ZIP file.
4. Open Dev-C++.
5. Open `cave_adventure.cpp`.
6. Select **Execute > Compile & Run** or press F11.
7. Follow the instructions displayed in the console.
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

### Random Game Mechanics

| Game Mechanic | Possible Values |
|---|---|
| Monster Damage | 10-30 health points |
| Battle Reward | 20-50 score points |
| Potion Healing | 15-40 health points |
| Key Discovery | 0 or 1 |
| Potion Discovery | 0 or 1 |
| Treasure Reward | 100-200 score points |

### Gameplay Rules

- Each level contains a monster battle.
- Monster damage reduces the player's health.
- Surviving a battle awards score points.
- Players may discover additional keys and potions.
- Players can use health potions between levels.
- Health cannot exceed 100 points.
- The adventure ends if health reaches zero.
- The final score is saved if storage capacity is available.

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

## Input Guidelines

To avoid unexpected program behavior:

- Enter numbers from 1 to 4 at the main menu.
- Enter 1 or 2 at the healing menu.
- Enter a nonempty player name.
- Avoid entering letters or symbols at numeric menus.
- Use letters, spaces, hyphens and apostrophes when searching for names.
- Avoid manually changing the structure of `players.txt`.

If invalid numeric input causes the program to repeatedly display a menu, close and restart the program.

## Known Limitations

| Limitation | Description |
|---|---|
| No Update or Delete | Existing player records cannot be modified or removed through the program |
| Fixed Storage Capacity | Parallel arrays support a maximum of 100 records |
| File Management | Records are appended without automatic deletion or archiving |
| Windows Compatibility | The windows.h library and Sleep() function make the program Windows-specific |
| In-Place Sorting | Viewing the leaderboard changes the original order of records in memory |
| Limited Statistics | The program does not count scores above or below a specified threshold |
| Search Restrictions | Search input containing digits or unsupported special characters is rejected |
| Numeric Input Validation | Entering letters at numeric menus may cause input stream failure |
| Player Name Validation | Blank or invalid player names may be accepted during gameplay |
| Duplicate Records | Multiple records with the same player name are permitted |

If `players.txt` contains more than 100 records, only the first 100 are loaded. Once the arrays reach their maximum capacity, additional gameplay results are not saved.

Duplicate names are permitted because each completed game represents a separate gameplay record.

## Future Improvements

| Improvement | Proposed Solution | C++ Concepts |
|---|---|---|
| Update Records | Locate and modify existing records | Linear search, arrays and file handling |
| Delete Records | Remove selected records and rewrite the file | Loops, array shifting or vector erase |
| Dynamic Storage | Replace fixed-size arrays with vectors | Vectors, push_back() and size() |
| Cross-Platform Support | Replace Sleep() with standard C++ delay functions | thread and chrono libraries |
| Preserve Record Order | Sort copies instead of the original arrays | Arrays, functions and bubble sort |
| Threshold Statistics | Count scores above or below a selected value | Loops, conditions and counters |
| Improved Search | Support alphanumeric usernames | Strings and isalnum() |
| Numeric Input Validation | Detect and recover from invalid input | cin.fail(), cin.clear() and cin.ignore() |
| Player Name Validation | Reject blank and invalid names | Strings, loops and Boolean variables |
| File Management | Remove, rewrite or archive outdated records | File input and output |
| Record Identification | Assign a unique ID to each gameplay record | Variables, arrays and structures |

These improvements are proposed for future development and are not implemented in the current submitted version.
