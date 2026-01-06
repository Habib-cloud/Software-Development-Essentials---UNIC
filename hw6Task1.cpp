/*MD Habibur Rahman

In this assignment you will write a program for the popular 7/11 dice game. This game is also
known as “crabs”. In this game a user rolls two dice.
● If the user gets a 7 or 11 -> the user wins!
● If the user get a 2, 3 or 12 -> the user loses ☹
In the case where the user gets a 4, 5, 6, 8, 9, 10 this result becomes the new “goal” and the
user rolls the dice again:
● If the user meets the goal -> the user wins!
● Otherwise -> the user loses*/

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    char press = 'y';
    int num1, num2, result, goal;

    // print let's play crabs
    cout << "\nLet's play crabs!\n";

    // entering in the loop
    if (press == 'Y' || press == 'y')
    {
        // asking the user for input and getting user input
        cout << "\nRol the dice by pressing 'Y' or 'y': ";
        cin >> press;

        // defined range = 6
        int range = 6;
        srand(time(0));

        // finding two numbers
        num1 = rand() % range + 1;
        num2 = rand() % range + 1;

        // adding two numbers and displaying the numbers and the result
        result = num1 + num2;
        cout << "\nYou rolled: " << num1 << " + " << num2 << " = " << result << endl;

        // checking if the user win or loss
        if (result == 7 || result == 11)
        {
            cout << "\nThe user win!";
        }
        else if (result == 2 || result == 3 || result == 12)
        {
            cout << "\nThe user lose!";
        }
        else
        {
            // the dice running again
            cout << "\nYour goal is: " << result;
            cout << "\nRoll the dice again by pressing 'Y' 'y': ";
            cin >> press;

            // got a variable goal and put the result in it
            goal = result;

            srand(time(0));

            // again finding the numbers
            num1 = rand() % range + 1;
            num2 = rand() % range + 1;

            // adding the two numbers and display them and the result as well
            result = num1 + num2;
            cout << "\nYou rolled: " << num1 << " + " << num2 << " = " << result << endl;

            // checking if the previous result and the current result is same or not and print if the user is win or not
            if (goal == result)
            {
                cout << "\nThe user win!\n";
            }
            else
            {
                cout << "\nThe user lose!\n";
            }
        }
    }
    return 0;
}