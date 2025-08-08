/*
 * Class: CMSC140 CRN
 * Instructor: Professor Tsai
 * Project 5
 * Description: This program simulates a Lo Shu Magic Square using three one-dimensional arrays.
 * It prompts the user to enter values for a 3x3 grid row by row, checks if the grid
 * forms a valid magic square, and displays whether the grid is a magic square.
 * Due Date:
 * I pledge that I have completed the programming assignment independently.
 * I have not copied the code from a student or any source.
 * I have not given my code to any student.
 * Print your Name here: Emmanuel Leo Baimba Demby
 */

#include <iostream>
using namespace std;

// Constant declarations
const int ROWS = 3;
const int COLS = 3;
const int MIN = 1;
const int MAX = 9;

// Function prototypes
bool isMagicSquare(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size);
bool checkRange(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size, int min, int max);
bool checkUnique(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size);
bool checkRowSum(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size);
bool checkColSum(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size);
bool checkDiagSum(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size);
void fillArray(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size);
void showArray(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size);

int main() {
    char tryAgain;
    do {
        int magicArrayRow1[COLS], magicArrayRow2[COLS], magicArrayRow3[COLS];

        // Fills arrays with user input
        fillArray(magicArrayRow1, magicArrayRow2, magicArrayRow3, COLS);

        // Displays grid
        showArray(magicArrayRow1, magicArrayRow2, magicArrayRow3, COLS);

        // Checks if grid is a magic square and display the result
        if (isMagicSquare(magicArrayRow1, magicArrayRow2, magicArrayRow3, COLS)) {
            cout << "This is a Lo Shu magic square." << endl;
        }
        else {
            cout << "This is not a Lo Shu magic square." << endl;
        }

        cout << "Do you want to try again? (y/n) ";
        cin >> tryAgain;
    } while (tryAgain == 'y' || tryAgain == 'Y');

    cout << "Program ending. Press any key to continue...";
    cin.ignore();
    cin.get();

    cout << "Programmer Name: Emmanuel Leo Baimba Demby" << endl;
    cout << "CMSC140 CRN: 40020" << endl; 
    return 0;
}

// Function to fill the three arrays with user input
void fillArray(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size) {
    cout << "Enter the number for row 0 and column 0: ";
    cin >> arrayRow1[0];
    cout << "Enter the number for row 0 and column 1: ";
    cin >> arrayRow1[1];
    cout << "Enter the number for row 0 and column 2: ";
    cin >> arrayRow1[2];
    cout << "Enter the number for row 1 and column 0: ";
    cin >> arrayRow2[0];
    cout << "Enter the number for row 1 and column 1: ";
    cin >> arrayRow2[1];
    cout << "Enter the number for row 1 and column 2: ";
    cin >> arrayRow2[2];
    cout << "Enter the number for row 2 and column 0: ";
    cin >> arrayRow3[0];
    cout << "Enter the number for row 2 and column 1: ";
    cin >> arrayRow3[1];
    cout << "Enter the number for row 2 and column 2: ";
    cin >> arrayRow3[2];
}

// Function to display the grid
void showArray(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size) {
    cout << endl << "The grid is:" << endl;
    for (int i = 0; i < size; i++) {
        cout << arrayRow1[i] << " ";
    }
    cout << endl;
    for (int i = 0; i < size; i++) {
        cout << arrayRow2[i] << " ";
    }
    cout << endl;
    for (int i = 0; i < size; i++) {
        cout << arrayRow3[i] << " ";
    }
    cout << endl;
}

// Function to check if the grid is a magic square
bool isMagicSquare(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size) {
    if (!checkRange(arrayRow1, arrayRow2, arrayRow3, size, MIN, MAX)) {
        return false;
    }
    if (!checkUnique(arrayRow1, arrayRow2, arrayRow3, size)) {
        return false;
    }
    if (!checkRowSum(arrayRow1, arrayRow2, arrayRow3, size)) {
        return false;
    }
    if (!checkColSum(arrayRow1, arrayRow2, arrayRow3, size)) {
        return false;
    }
    if (!checkDiagSum(arrayRow1, arrayRow2, arrayRow3, size)) {
        return false;
    }
    return true;
}

// Function to check if all values are within the range 1-9
bool checkRange(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size, int min, int max) {
    for (int i = 0; i < size; i++) {
        if (arrayRow1[i] < min || arrayRow1[i] > max ||
            arrayRow2[i] < min || arrayRow2[i] > max ||
            arrayRow3[i] < min || arrayRow3[i] > max) {
            return false;
        }
    }
    return true;
}

// Function to check if all values are unique (1-9 appear exactly once)
bool checkUnique(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size) {
    int frequency[MAX + 1] = { 0 };
    for (int i = 0; i < size; i++) {
        frequency[arrayRow1[i]]++;
        frequency[arrayRow2[i]]++;
        frequency[arrayRow3[i]]++;
    }
    for (int i = MIN; i <= MAX; i++) {
        if (frequency[i] != 1) {
            return false;
        }
    }
    return true;
}

// Function to check if all row sums are equal
bool checkRowSum(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size) {
    int sum1 = 0, sum2 = 0, sum3 = 0;
    for (int i = 0; i < size; i++) {
        sum1 += arrayRow1[i];
        sum2 += arrayRow2[i];
        sum3 += arrayRow3[i];
    }
    return (sum1 == sum2 && sum2 == sum3);
}

// Function to check if all column sums are equal
bool checkColSum(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size) {
    int sum1 = arrayRow1[0] + arrayRow2[0] + arrayRow3[0];
    int sum2 = arrayRow1[1] + arrayRow2[1] + arrayRow3[1];
    int sum3 = arrayRow1[2] + arrayRow2[2] + arrayRow3[2];
    return (sum1 == sum2 && sum2 == sum3);
}

// Function to check if both diagonal sums are equal
bool checkDiagSum(int arrayRow1[], int arrayRow2[], int arrayRow3[], int size) {
    int diag1 = arrayRow1[0] + arrayRow2[1] + arrayRow3[2];
    int diag2 = arrayRow1[2] + arrayRow2[1] + arrayRow3[0];
    return (diag1 == diag2);
}