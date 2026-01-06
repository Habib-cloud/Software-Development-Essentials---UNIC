/*MD Habibur Rahman

Write a program that prompts the user to enter the coordinates of two points (x1,
y1) and (x2, y2), and displays the slope of the line that connects the two points.
The formula of the slope is (y2 - y1)/(x2 - x1).*/

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    double x1, y1, x2, y2;
    double slope;

    // print: Enter the coordinates of the first point
    cout << "Enter the coordinates of the first point: " << endl;

    // get the coordinates of the first point
    cin >> x1 >> y1;

    // print: Enter the coordinates of the second point
    cout << "Enter the coordinates of the second pint: " << endl;

    // get the coordinates of the second point
    cin >> x2 >> y2;

    // calculating the slope of the connecting
    slope = ((y2 - y1) / (x2 - x1));

    // print: The slope of the line connecting
    cout << "The slope of the line connecing (" << x1 << ", " << y1 << ") and (" << x2 << ", " << y2 << ") is: " << slope << endl;

    return 0;
}