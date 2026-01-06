/*MD Habibur Rahman

Write a program that asks the user to type 5 doubles and writes the average of the 5
doubles. This program can use only 2 variables (for the “advanced” students, NO loops…
so think a bit…).*/

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    double number1, number2, number3, number4, number5;
    double average;

    // print: give me 5 number
    cout << "Give me 5 numbers: " << endl;

    // get these 5 numbers
    cin >> number1 >> number2 >> number3 >> number4 >> number5;

    // calculation the average of these 5 number
    average = (number1 + number2 + number3 + number4 + number5) / 5;

    // print: the average of these 5 numbers
    cout << "The average of these 5 numbers is : " << average << endl;

    return 0;
}