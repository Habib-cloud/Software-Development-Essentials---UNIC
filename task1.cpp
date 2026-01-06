/*MD Habibur Rahman

Develop a program that displays on the console the length of the hypotenuse of a
triangle for different lengths of the other sides of the triangle based on the Pythagorean
theorem1.*/

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
	double a, b, c;

	// print: input the length of the sides
	cout << "Input the length of the sides: " << endl;

	// print: side a length:
	cout << "Side A length: " << endl;

	// get side a length
	cin >> a;

	// print: side b length
	cout << "Side B length: " << endl;

	// get side a length
	cin >> b;

	// applying Pythagorean theorem
	c = sqrt(a * a + b * b);

	// print: Based on the Pythagorean theorem, the length of side c
	cout << "Based on the Pythagorean theorem, the length of side c: " << c << endl;

	return 0;
}