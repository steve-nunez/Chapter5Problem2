#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inputFile;
    inputFile.open("People.txt");

    if (!inputFile) {
        cout << "Error opening file.\n";
        return 1;
    }

    int population;
    int year = 1900;

    cout << "PRAIRIEVILLE POPULATION GROWTH\n";
    cout << "(each * represents 1,000 people)\n\n";

    while (inputFile >> population) {
        cout << year << " ";

        // Number of stars (1 star per 1000 people)
        int stars = population / 1000;

        for (int i = 0; i < stars; i++) {
            cout << "*";
        }

        cout << endl;

        year += 20; // move to next 20-year interval
    }

    inputFile.close();
    return 0;
}