/*MD Habibur Rahman

Write a program that reads an integer between 0 and 1000 and adds all the digits in
the integer. Your program must check that the given number falls in the (0,1000) range.*/

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
	int num, sum = 0, rem;

	// print enter input and getting user input
	cout << "Enter an integer between 0 and 1000: ";
	cin >> num;

	// getting a temporary variable temp and put the number to this temporary variable
	int temp = num;

	/* At first the reminder has to be extracted of the temporary number, then the reminder will be added to the sum.
	Then the quotient that is obtained by the division of temporary variable by 10 has to be put into temp.
	The loop will continue untill the value of temp is 0
	*/
	while (temp != 0)
	{
		rem = temp % 10;
		sum = sum + rem;
		temp = temp / 10;
	}

	// print the result
	cout << "\nThe sum of all digits in " << num << " is: " << sum << endl;

	return 0;
}