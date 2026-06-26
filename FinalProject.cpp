/*
Program Name: Small World
Purpose: Extend programming functionality and experience
Author: [Monet Johnson]
Date Last Modified: [06/26/2026]
*/

#include <iostream>
#include <limits> // For numeric limits
using namespace std;

int main() {
    const int SIZE = 10;
    double numbers[SIZE];
   
    cout << "Enter " << SIZE << " numeric values:\n";

    // Input validation loop
    for (int i = 0; i < SIZE; i++) {
        while (true) {
            cout << "Value " << (i + 1) << ": ";
            cin >> numbers[i];

            if (cin.fail()) {
                // Clear error state and ignore invalid input
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input. Please enter a numeric value.\n";
            } else {
                break; // Valid input
            }
        }
    }

    // Initialize largest and smallest with the first element
    double largest = numbers[0];
    double smallest = numbers[0];

    // Find largest and smallest
    for (int i = 1; i < SIZE; i++) {
        if (numbers[i] > largest) {
            largest = numbers[i];
        }
        if (numbers[i] < smallest) {
            smallest = numbers[i];
        }
    }

    // Display results
    cout << "\nLargest value: " << largest << endl;
    cout << "Smallest value: " << smallest << endl;

    return 0;
}