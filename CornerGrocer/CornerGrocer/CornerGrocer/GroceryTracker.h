#pragma once

#include <map>
#include <string>

using namespace std;

class GroceryTracker {
private:
    map<string, int> itemFrequency;

public:
    void LoadData();
    void CreateBackupFile();
    void SearchItem();
    void DisplayFrequencies();
    void DisplayHistogram();
};