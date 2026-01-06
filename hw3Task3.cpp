/*MD Habibur Rahman

Write a program that prompts the user to enter a three-digit integer and determines
whether it is a palindrome number. A number is a palindrome if it reads the same from
right to left and from left to right.*/

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
	int num, rev = 0, rem, temp;

	cout << "Palindrome Number Check.\n";
	// print enter input and getting user input
	cout << "\nEnter a three digit integer number: ";
	cin >> num;

	// put the number to this temporary variable
	temp = num;

	/* At first checkint the number is three digits or not then the reminder has to be extracted from the temporary number,
	then the reminder will be added with a variable reverse(rev = 0), which is multiplied by 10 and keep the result in rev again.
	Then the quotient that is obtained by the division of temporary variable by 10 has to be put into temp.
	The loop will continue untill the value of temp is 0
	*/
	if ((num >= 100) && (num < 1000))
	{

		while (temp != 0)
		{
			rem = temp % 10;
			rev = (rev * 10) + rem;
			temp = temp / 10;
		}

		// checking the palindrome number and printing the value
		if (rev == num)
		{
			cout << "\nThe number " << num << " is a palindrome number.\n";
		}
		else
		{
			cout << "\nThe number " << num << " is NOT a palindrome number.\n";
		}
	}
	else if (num >= 1000)
	{
		cout << "\nInvalid number! The number " << num << " has more than 3 digits.\n";
	}
	else
	{
		cout << "\nInvalid number! The number " << num << " has less than 3 digits.\n";
	}

	return 0;
}