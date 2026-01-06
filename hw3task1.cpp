/*MD Habibur Rahman

Write a program following the software development process (requirements up to
testing) that calculates the total amount in a savings account at the end of a six-month
period. Specifically, the program should prompt the user to enter the amount he/she
would like to save every month and the annual interest rate of the user’s bank. The
program then calculates the amount that will be saved in the account after six months.
As an example, suppose the user enters 100 euros as the amount he/she wants to save
every month and then enters 5% as the bank annual interest rate1*/

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
	double monthlyDeposit, annualInterest, monthlyInterest, monthNumber, balance = 0.0;

	// print enter the saving amount and getting user input
	cout << "Enter the amount you want to save: ";
	cin >> monthlyDeposit;

	// print enter the annual interest and getting user input
	cout << "\nEnter the annual Interest: ";
	cin >> annualInterest;

	// print the month user want to calculate the interest and getting user input
	cout << "\nEnter the count of month you want to calculate the interest: ";
	cin >> monthNumber;

	// calculating monthly interest
	monthlyInterest = (1 + (annualInterest / (12 * 100)));

	// calculating the interest what user inputed for calculation
	for (int month = 1; month <= monthNumber; month++)
	{
		balance = ((monthlyDeposit + balance) * (monthlyInterest));
		// printing the final result
		cout << "\nAfter the " << month << " month, the value in the account becomes: " << balance << endl;
	}

	return 0;
}