/*MD Habibur Rahman

Write a program that prompts the user to enter three cities and then writes the three cities in
ascending order.*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string city1, city2, city3;

    cout << "Enter the first city: ";
    // use getline for getting words with space
    getline(cin, city1);

    cout << "Enter the second city: ";
    // use getline for getting words with space
    getline(cin, city2);

    cout << "Enter the third city: ";
    // use getline for getting words with space
    getline(cin, city3);

    // checking which one is the bigger in alphabetic order
    if (city1 > city2)
    {
        swap(city1, city2);
    }

    if (city1 > city3)
    {
        swap(city1, city3);
    }

    if (city2 > city3)
    {
        swap(city2, city3);
    }

    // displaying the result
    cout << "\nThe three cities in alphabetical order are:\n";
    cout << city1 << endl;
    cout << city2 << endl;
    cout << city3 << endl;

    return 0;
}
