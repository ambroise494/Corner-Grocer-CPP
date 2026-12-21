#include "GroceryTracker.h"
#include <iostream>
#include <fstream>

using namespace std;

// Read data from input file
void GroceryTracker::LoadData() {
    ifstream inFile("CS210_Project_Three_Input_File.txt");

    string item;

    while (inFile >> item) {
        itemFrequency[item]++;
    }

    inFile.close();
}

// Create frequency.dat backup file
void GroceryTracker::CreateBackupFile() {
    ofstream outFile("frequency.dat");

    for (auto item : itemFrequency) {
        outFile << item.first << " " << item.second << endl;
    }

    outFile.close();
}

// Menu Option 1
void GroceryTracker::SearchItem() {
    string itemName;

    cout << "Enter item name: ";
    cin >> itemName;

    if (itemFrequency.find(itemName) != itemFrequency.end()) {
        cout << itemName << " was purchased "
            << itemFrequency[itemName]
            << " times." << endl;
    }
    else {
        cout << "Item not found." << endl;
    }
}

// Menu Option 2
void GroceryTracker::DisplayFrequencies() {
    for (auto item : itemFrequency) {
        cout << item.first << " " << item.second << endl;
    }
}

// Menu Option 3
void GroceryTracker::DisplayHistogram() {
    for (auto item : itemFrequency) {

        cout << item.first << " ";

        for (int i = 0; i < item.second; i++) {
            cout << "*";
        }

        cout << endl;
    }
}