#include <iostream>
#include <cmath>
using namespace std;

// Functions prototypes //
long factorial(int num);
long SumFact(int num);
int Occur(int big, int sd);
int Base2Dec(int num, int base);
int Dec2Base(int dec, int base);
bool validateNumber(int number, int base);

// Problems Execution //
void problem1() {
    cout << "\nExecuting Problem 1..." << endl;
    cout << "Name: Factorial and Sum of Factorials" << endl;

    int num;
    cout << "Enter a number: ";
    cin >> num;

    long result = SumFact(num);
    cout << "Sum of factorials from 0! to " << num << "! = " << result << endl;
}

void problem2() {
    cout << "\nExecuting Problem 2..." << endl;
    cout << "Name: Digit Occurrence in a Number" << endl;

    int big, sd;
    cout << "Enter a large number: ";
    cin >> big;
    do {
        cout << "Enter a single digit: ";
        cin >> sd;
    } while (sd < 0 || sd > 9);

    int result = Occur(big, sd);
    cout << "Digit " << sd << " appears " << result << " times in " << big << "." << endl;
}

void problem3() {
    cout << "\nExecuting Problem 3..." << endl;
    cout << "Name: Base to Decimal Conversion" << endl; 

    int num, base;
    cout << "Enter the number: ";
    cin >> num;
    do {
        cout << "Enter the base (2-9): ";
        cin >> base;
    } while (base < 2 || base > 9);

    int result = Base2Dec(num, base);
    if (result != -1)
        cout << "(base " << base << ") " << num << " = " << result << " Decimal" << endl; 
}

void problem4() {
    cout << "\nExecuting Problem 4..." << endl;
    cout << "Name: Decimal to Base Conversion" << endl;

    int dec, base;
    cout << "Enter a decimal number: ";
    cin >> dec;
    do {
        cout << "Enter the base (2-9): ";
        cin >> base;
    } while (base < 2 || base > 9);

    int result = Dec2Base(dec, base);
    cout << "Number " << dec << " in base " << base << " = " << result;
}

void problem5() {
    cout << "\nExecuting Problem 5..." << endl;
    cout << "Name: Number Validation" << endl;

    int number, base;
    cout << "Enter a number: ";
    cin >> number;
    do {
        cout << "Enter the base (2-9): ";
        cin >> base;
    } while (base < 2 || base > 9);

    string result;
    if (validateNumber(number, base))
        result = "true";
    else 
        result = "false";
    cout << "(" << number << ", " << base << ") is " << result; 
}

//// Main function ////
int main() {
    // Let the user choose which problem to execute.
    int choice;
    cout << "Assignment 1 Problems:" << endl;
    cout << "1. Problem 1" << endl;
    cout << "2. Problem 2" << endl;
    cout << "3. Problem 3" << endl;    
    cout << "4. Problem 4" << endl;
    cout << "5. Problem 5" << endl;
    cout << "Enter the number of the problem you want to execute: ";
    cin >> choice;

    switch (choice) {
        case 1:
            problem1();
            break;
        case 2:
            problem2();
            break;
        case 3:
            problem3();
            break;
        case 4:
            problem4();
            break;
        case 5:
            problem5();
            break;
        default:
            cout << "Invalid choice. Please select a valid problem number." << endl;
    }

    return 0;
}

// Problems Functions //
// Problem 1
long factorial(int num) {
    // Factorial algorithm
    long factorial = 1;
        for (int n = num; n > 0; n--) 
            factorial *= n;

    return factorial;
}

long SumFact(int num) {
    // Sum the factorials form 0 to num
    long sum = 0;
    for (int i = 0; i <= num; i++)
        sum += factorial(i);

    return sum;
}

// Problem 2
int Occur(int big, int sd) {
    // count how many tiems a digit appears in a number
    int count = 0;

    while (big > 0) {
        int digit = big % 10;   // Get the digit
        if (digit == sd)
            count++;

        big /= 10;              // Cut the last digit
    }
    return count;
}

// Problem 3
int Base2Dec(int num, int base) {
    // Convert a base number to decimal number.
    int decimal = 0;
    int power = 0;

    while (num > 0) {
        int digit = num % 10;   // Get the last digit
        // Validate the number
        if (digit >= base) {
            cout << "Invalid digit " << digit << " for base " << base << endl;
            return -1;
        }

        decimal += digit * pow(base, power);    // Claculate the number
        num /= 10;                              // Cut the last digit
        power++;
    }
    return decimal;
}

// Problem 4
int Dec2Base(int dec, int base) {
    // Convert a decimal number to a base number
    if (dec == 0 ) 
        return 0;

    int number = 0;
    int place = 1;

    while (dec > 0) {
        int rem = dec % base;       // Get the remainder
        number += rem * place;      
        dec /= base;                // Cut the last digit
        place *= 10;                // move to the next decimal place.
    }
    return number;
}

// Problem 5
bool validateNumber(int number, int base) {
    // Validate a base number
    while (number > 0) {
        int digit = number % 10;    // Get the digit
        if (digit >= base)
            return false;
        
        number /= 10;               // Cut the last digit
    }
    return true;
}