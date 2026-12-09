// Muneeb Khalid
// Md Shahariar Durjoy
// Abdo Elassali
// CSCI 271 Final Project
// Cave Adventure

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <cctype>
#include <fstream>
#include <windows.h>

using namespace std;

const int MAX_RECORDS = 100;  // maximum number of player records
string names[MAX_RECORDS];  // stores player names
int scores[MAX_RECORDS];  // stores player scores
int recordCount = 0;  // keeps track of the number of records

void loadRecords() {  // loads previous player records from the file

    ifstream inFile;

    inFile.open("players.txt");

    if (!inFile.is_open()) {

        cout << "No saved player records could be loaded." << endl;
        return;
    }

    string name;
    int score;

    while (recordCount < MAX_RECORDS && getline(inFile, name)) {

        if (!(inFile >> score)) {
            break;
        }

        inFile.ignore(1000, '\n');

        names[recordCount] = name;
        scores[recordCount] = score;

        recordCount++;
    }

    inFile.close();

    cout << recordCount << " player records loaded successfully!" << endl;
}

void saveRecord(string name, int score) {  // saves a new player record

    ofstream outFile;

    outFile.open("players.txt", ios::app);

    if (!outFile.is_open()) {

        cout << "Error saving player record." << endl;
        return;
    }

    outFile << name << endl;
    outFile << score << endl;

    outFile.close();

    if (outFile.fail()) {
        cout << "Error saving player record." << endl;
    }
    else {
        cout << "Player record saved successfully!" << endl;
    }
}

void showMenu() {  // displays the main menu

    cout << "\n================================" << endl;
    cout << "         CAVE ADVENTURE" << endl;
    cout << "================================" << endl;
    cout << "1. Play Game" << endl;
    cout << "2. View Player Records" << endl;
    cout << "3. View Leaderboard" << endl;
    cout << "4. Exit" << endl;
    cout << "================================" << endl;
}

void playGame() {  // starts the adventure

    string name;  // stores the full name of the player
    int health = 100;  // starting health
    int score = 0;  // starting score
    int potions = 1;  // starting potions
    int keys = 0;  // starting keys
    int level = 1;  // starting level
    int healChoice;  // stores the healing choice

    cout << "\nEnter your full name: ";
    cin.ignore();  // removes the leftover newline
    getline(cin, name);  // gets the full name of the player

    cout << "\nWelcome, " << name << "!" << endl;
    cout << "Entering the mysterious cave..." << endl;

    Sleep(2000);  // pauses the game for two seconds

    cout << "You have entered a mysterious cave." << endl;
    cout << "Survive all five levels and find the treasure." << endl;

    while (level <= 5 && health > 0) {

        // displays the current level and player status

        cout << "\n================================" << endl;
        cout << "           LEVEL " << level << endl;
        cout << "================================" << endl;
        cout << "Health: " << health << "/100" << endl;
        cout << "Score: " << score << endl;
        cout << "Potions: " << potions << endl;
        cout << "Keys: " << keys << endl;

        // monster battle

        cout << "\nA monster appeared!" << endl;
        cout << "Fighting the monster..." << endl;

        Sleep(3000);  // pauses the game for three seconds

        int damage = rand() % 21 + 10;  // random damage from 10 to 30
        health = health - damage;

        cout << "\nThe monster attacked you!" << endl;
        cout << "Monster damage: " << damage << endl;

        if (health <= 0) {
            health = 0;  // prevents negative health
            cout << "The monster defeated you!" << endl;
            break;  // ends the level loop
        }

        // rewards the player for surviving

        int reward = rand() % 31 + 20;  // random points from 20 to 50
        score = score + reward;

        cout << "You defeated the monster!" << endl;
        cout << "You earned " << reward << " points." << endl;
        cout << "Remaining health: " << health << endl;

        // random chance of finding a key

        int foundKey = rand() % 2;

        if (foundKey == 1) {
            keys = keys + 1;
            cout << "You found a key!" << endl;
        }
        else {
            cout << "No key found." << endl;
        }

        // random chance of finding a potion

        int foundPotion = rand() % 2;

        if (foundPotion == 1) {
            potions = potions + 1;
            cout << "You found a healing potion!" << endl;
        }
        else {
            cout << "No potion found." << endl;
        }

        // gives the player a choice to heal or continue

        healChoice = 0;  // resets the healing choice for each level

        while (healChoice != 2 && level < 5) {

            cout << "\n================================" << endl;
            cout << "          HEALING MENU" << endl;
            cout << "================================" << endl;
            cout << "Health: " << health << "/100" << endl;
            cout << "Available potions: " << potions << endl;

            cout << "\n1. Use healing potion" << endl;
            cout << "2. Continue adventure" << endl;
            cout << "Enter your choice: ";
            cin >> healChoice;

            if (healChoice == 1) {

                if (potions == 0) {
                    cout << "You have no potions left." << endl;
                }
                else if (health == 100) {
                    cout << "Your health is already full." << endl;
                }
                else {

                    cout << "\nRecovering health..." << endl;

                    Sleep(1000);  // pauses the game for one second

                    int healing = rand() % 26 + 15;  // random healing from 15 to 40
                    int oldHealth = health;  // saves health before healing

                    health = health + healing;
                    potions = potions - 1;

                    if (health > 100) {
                        health = 100;  // prevents health from exceeding 100
                    }

                    cout << "\nYou recovered " << health - oldHealth
                         << " health points." << endl;
                    cout << "Current health: " << health << "/100" << endl;
                    cout << "Remaining potions: " << potions << endl;
                }
            }
            else if (healChoice == 2) {
                cout << "Continuing adventure..." << endl;
            }
            else {
                cout << "Invalid choice. Please enter 1 or 2." << endl;
            }
        }

        cout << "\nLevel " << level << " completed!" << endl;

        level++;  // moves to the next level
    }

    // checks the final result of the adventure

    if (health == 0) {
        cout << "\nGAME OVER!" << endl;
        cout << "You did not survive the cave." << endl;
    }
    else {
        cout << "\nYou survived all five levels!" << endl;
        cout << "You have reached the treasure chest." << endl;

        if (keys > 0) {

            cout << "\nUnlocking the treasure chest..." << endl;

            Sleep(2000);  // pauses the game for two seconds

            keys = keys - 1;

            int treasure = rand() % 101 + 100;  // random treasure points from 100 to 200
            score = score + treasure;

            cout << "You unlocked the treasure chest!" << endl;
            cout << "You earned " << treasure << " bonus points!" << endl;
            cout << "YOU WIN!" << endl;
        }
        else {
            cout << "You do not have a key." << endl;
            cout << "You escaped without the treasure." << endl;
        }
    }

    // displays the final game results

    cout << "\n================================" << endl;
    cout << "          GAME RESULTS" << endl;
    cout << "================================" << endl;
    cout << "Player: " << name << endl;
    cout << "Levels completed: " << level - 1 << "/5" << endl;
    cout << "Remaining health: " << health << endl;
    cout << "Remaining potions: " << potions << endl;
    cout << "Remaining keys: " << keys << endl;
    cout << "Final score: " << score << endl;

    // adds the player record to the arrays

    if (recordCount < MAX_RECORDS) {

        names[recordCount] = name;  // stores the player name
        scores[recordCount] = score;  // stores the final score
        recordCount++;  // increases the number of records

        cout << "\nPlayer record added successfully!" << endl;

        saveRecord(name, score);  // saves the record to the file
    }
    else {
        cout << "\nPlayer records are full." << endl;
    }

    cout << "\nReturning to the main menu..." << endl;
}

string lowerCase(string word) {  // converts a string to lowercase

    for (int i = 0; i < word.length(); i++) {

        word[i] = tolower(static_cast<unsigned char>(word[i]));
    }

    return word;  // returns the lowercase string
}

void searchPlayer() {  // searches for a player using linear search

    string searchName;  // stores the name to search for
    bool validName = true;  // checks if the entered name is valid
    bool hasLetter = false;  // checks if the name contains a letter
    int matches = 0;  // counts the matching records

    cout << "\nEnter player name: ";
    getline(cin, searchName);  // gets the name to search for

    // checks if the search input is valid

    for (int i = 0; i < searchName.length(); i++) {

        if (isalpha(static_cast<unsigned char>(searchName[i]))) {
            hasLetter = true;
        }
        else if (searchName[i] != ' ' &&
                 searchName[i] != '-' &&
                 searchName[i] != '\'') {

            validName = false;
        }
    }

    if (validName == false || hasLetter == false) {

        cout << "\nInvalid name. Please enter a valid player name." << endl;
        return;  // returns to the search menu
    }

    // converts the search name to lowercase

    searchName = lowerCase(searchName);

    cout << "\nSearching player records..." << endl;

    Sleep(2000);  // pauses for two seconds

    cout << "\n================================" << endl;
    cout << "         SEARCH RESULTS" << endl;
    cout << "================================" << endl;

    // searches through all player records

    for (int i = 0; i < recordCount; i++) {

        string playerName = lowerCase(names[i]);

        if (playerName.find(searchName) != string::npos) {

            cout << names[i] << " - "
                 << scores[i] << " points" << endl;

            matches++;  // increases the number of matching records
        }
    }

    if (matches == 0) {
        cout << "No matching player records found." << endl;
    }
    else {
        cout << "\nMatching records: " << matches << endl;
    }

    cout << "================================" << endl;
}

void viewRecords() {  // displays all player records

    string searchChoice;  // stores the search menu choice

    cout << "\nLoading player records..." << endl;

    Sleep(2000);  // pauses for two seconds before displaying records

    cout << "\n================================" << endl;
    cout << "         PLAYER RECORDS" << endl;
    cout << "================================" << endl;

    if (recordCount == 0) {

        cout << "No player records available." << endl;
        cout << "================================" << endl;
    }
    else {

        for (int i = 0; i < recordCount; i++) {

            cout << i + 1 << ". " << names[i]
                 << " - " << scores[i] << " points" << endl;
        }

        cout << "\nTotal records: " << recordCount << endl;
        cout << "================================" << endl;

        cin.ignore(1000, '\n');  // removes the leftover input

        // allows the user to search for a player

        while (searchChoice != "2") {

            cout << "\n1. Search Player" << endl;
            cout << "2. Return to Main Menu" << endl;
            cout << "Enter your choice: ";

            if (!getline(cin, searchChoice)) {
                return;
            }

            if (searchChoice == "1") {
                searchPlayer();
            }
            else if (searchChoice == "2") {
                cout << "\nReturning to the main menu..." << endl;
            }
            else {
                cout << "Invalid choice. Please enter 1 or 2." << endl;
            }
        }
    }
}

void sortScores() {  // sorts player scores using bubble sort

    for (int i = 0; i < recordCount - 1; i++) {

        for (int j = 0; j < recordCount - i - 1; j++) {

            if (scores[j] < scores[j + 1]) {

                // swaps the player scores

                int tempScore = scores[j];
                scores[j] = scores[j + 1];
                scores[j + 1] = tempScore;

                // swaps the corresponding player names

                string tempName = names[j];
                names[j] = names[j + 1];
                names[j + 1] = tempName;
            }
        }
    }
}

void viewStatistics() {  // calculates and displays player statistics

    if (recordCount == 0) {
        return;  // prevents calculations when there are no records
    }

    int total = 0;  // stores the total points
    int highest = scores[0];  // stores the highest score
    int lowest = scores[0];  // stores the lowest score
    double average;  // stores the average score

    for (int i = 0; i < recordCount; i++) {

        total = total + scores[i];  // adds each score to the total

        if (scores[i] > highest) {
            highest = scores[i];  // updates the highest score
        }

        if (scores[i] < lowest) {
            lowest = scores[i];  // updates the lowest score
        }
    }

    average = static_cast<double>(total) / recordCount;

    cout << "\n================================" << endl;
    cout << "           STATISTICS" << endl;
    cout << "================================" << endl;
    cout << "Total games played: " << recordCount << endl;
    cout << "Total points: " << total << endl;
    cout << "Highest score: " << highest << endl;
    cout << "Lowest score: " << lowest << endl;
    cout << "Average score: " << average << endl;
    cout << "================================" << endl;
}

void viewLeaderboard() {  // displays the sorted player scores

    cout << "\nLoading leaderboard..." << endl;

    Sleep(2000);  // pauses for two seconds

    cout << "\n================================" << endl;
    cout << "           LEADERBOARD" << endl;
    cout << "================================" << endl;

    if (recordCount == 0) {

        cout << "No player records available." << endl;
        cout << "================================" << endl;
    }
    else {

        sortScores();  // sorts scores from highest to lowest

        for (int i = 0; i < recordCount; i++) {

            cout << i + 1 << ". " << names[i]
                 << " - " << scores[i] << " points" << endl;
        }

        viewStatistics();  // displays the player statistics
    }

    cout << "\nReturning to the main menu..." << endl;
}

void saveReport() {  // saves the leaderboard and statistics to a file

    ofstream outFile;

    outFile.open("report.txt");

    if (!outFile.is_open()) {

        cout << "Error creating report file." << endl;
        return;
    }

    outFile << "================================" << endl;
    outFile << "           LEADERBOARD" << endl;
    outFile << "================================" << endl;

    if (recordCount == 0) {

        outFile << "No player records available." << endl;
    }
    else {

        sortScores();  // sorts the records before saving the report

        int total = 0;
        int highest = scores[0];
        int lowest = scores[0];
        double average;

        for (int i = 0; i < recordCount; i++) {

            // writes each player record to the report

            outFile << i + 1 << ". " << names[i]
                    << " - " << scores[i] << " points" << endl;

            total = total + scores[i];

            if (scores[i] > highest) {
                highest = scores[i];
            }

            if (scores[i] < lowest) {
                lowest = scores[i];
            }
        }

        average = static_cast<double>(total) / recordCount;

        // writes the statistics to the report

        outFile << "\n================================" << endl;
        outFile << "           STATISTICS" << endl;
        outFile << "================================" << endl;
        outFile << "Total games played: " << recordCount << endl;
        outFile << "Total points: " << total << endl;
        outFile << "Highest score: " << highest << endl;
        outFile << "Lowest score: " << lowest << endl;
        outFile << "Average score: " << average << endl;
    }

    outFile << "================================" << endl;

    outFile.close();

    if (outFile.fail()) {
        cout << "Error saving report." << endl;
    }
    else {
        cout << "Report saved successfully!" << endl;
    }
}

int main() {

    srand(time(0));  // initializes the random number generator

    cout << "Loading saved player records..." << endl;

    Sleep(2000);  // pauses for two seconds

    loadRecords();  // loads previous records when the program starts

    int mainChoice = 0;  // stores the main menu choice

    while (mainChoice != 4) {

        showMenu();

        cout << "Enter your choice: ";
        cin >> mainChoice;

        if (mainChoice == 1) {
            playGame();
        }
        else if (mainChoice == 2) {
            viewRecords();
        }
        else if (mainChoice == 3) {
            viewLeaderboard();
        }
        else if (mainChoice == 4) {

            cout << "\nSaving Progress..." << endl;

            Sleep(2000);  // pauses for two seconds

            saveReport();  // saves the leaderboard and statistics

            cout << "\nThank you for playing Cave Adventure!" << endl;
        }
        else {
            cout << "Invalid choice. Please enter a number from 1 to 4." << endl;
        }
    }

    return 0;
}