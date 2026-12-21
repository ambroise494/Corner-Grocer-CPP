#include <iostream>
#include <limits>
#include "GroceryTracker.h"

using namespace std;

int main() {

    GroceryTracker tracker;

    tracker.LoadData();
    tracker.CreateBackupFile();

    int choice = 0;

    while (choice != 4) {

        cout << endl;
        cout << "===== Corner Grocer Menu =====" << endl;
        cout << "1. Search for an item" << endl;
        cout << "2. Display all frequencies" << endl;
        cout << "3. Display histogram" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";

        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter 1-4." << endl;
            continue;
        }

        switch (choice) {

        case 1:
            tracker.SearchItem();
            break;

        case 2:
            tracker.DisplayFrequencies();
            break;

        case 3:
            tracker.DisplayHistogram();
            break;

        case 4:
            cout << "Goodbye!" << endl;
            break;

        default:
            cout << "Please enter a number from 1 to 4." << endl;
        }
    }

    return 0;
}
