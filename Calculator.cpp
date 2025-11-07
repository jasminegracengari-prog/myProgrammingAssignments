#include <iostream>
#include <cmath>  // For power and square root functions

using namespace std;

int main() 
{
    int Num1= 25, Num2 = 16;  // Variables declation and initialization


    cout << "Addition: " << (Num1 + Num2) << endl;
    cout << "Multiplication: " << (Num1 * Num2) << endl;
    cout << "Subtraction: " << (Num1 - Num2) << endl;
    if (Num2 != 0) { 
        cout << "Division: " << (Num1 / Num2) << endl;
    } else { // Added check for division by zero
        cout << "Division: Error! Division by zero." << endl;
    }
    cout << Num1 << " raised to the power of " << Num2 << ": " << pow(Num1, Num2) << endl;
    if (Num1 >= 0) {
        cout << "Square root of " << Num1 << ": " << sqrt(Num1) << endl;
    } else { //Added check for negative numbers
        cout << "Square root of " << Num1 << ": Error! Negative number." << endl;
    }
    if (Num2 >= 0) {
        cout << "Square root of " << Num2<< ": " << sqrt(Num2) << endl;
    } else { 
        cout << "Square root of " << Num2 << ": Error! Negative number." << endl;
    }
       cout << "Modulus: " << (Num1 % Num2) << endl;
       
    return 0;
} 
