/*MD Habibur Rahman

Write a program that prompts the user to enter values for a, b, and c and displays the result
based on the discriminant. If the discriminant is positive, display two roots. If the
discriminant is 0, display one root. Otherwise, display “The equation has no real roots*/

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    double a, b, c, cal, r1, r2;

    // print enter the values and getting the user input
    cout << "Enter the value of a: ";
    cin >> a;

    cout << "\nEnter the value of b: ";
    cin >> b;

    cout << "\nEnter the value of c: ";
    cin >> c;

    // calculation of the discriminant
    cal = ((b * b) - (4 * a * c));

    // roots calculation
    if (cal > 0)
    {
        r1 = ((-b + sqrt(cal)) / (2 * a));
        r2 = ((-b - sqrt(cal)) / (2 * a));

        cout << "\nThe roots of the quadratic equation are: r1 = " << r1 << ", and r2 = " << r2 << endl;
    }
    else if (cal == 0)
    {
        r1 = (-b / (2 * a));
        cout << "\nThe root of the quadratic equation is: " << r1 << endl;
    }
    else
    {
        cout << "\nThe equation has no real roots.\n";
    }

    return 0;
}