#include <iostream>
using namespace std;

// Function to generate multiplication table
void generateTable(int num, int limit) {
    cout << "Multiplication Table for " << num << " up to " << limit << ":\n";
    for (int i = 1; i <= limit; i++) {
        cout << num << " x " << i << " = " << num * i << endl;
    }
}

int main() {
    int number;

    // Get user input
    cout << "Enter a number to generate its multiplication table: ";
    cin >> number;

    // Optional: validate input
    while (number < 0) {
        cout << "Please enter a positive number: ";
        cin >> number;
    }

    // Call function
    generateTable(number, 12); // Table from 1 to 12

    return 0;
}