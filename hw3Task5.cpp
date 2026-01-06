/*MD Habibur Rahman

Write a program following the steps of the software development process
(requirements up to testing) which calculates the Body Mass Index (BMI) of a person.
The BMI is a measure of health on weight. It can be calculated by taking your weight in
kilograms and dividing by the square of your height in meters. The program must
prompt the user to enter his/her weight in pounds and height in inches and then
calculates and displays the BMI. Note that one pound is 0.45359237 kilograms and one
inch is 0.0254 meters. The following table presents the interpretations of the BMI for
adults. Based on this table, after calculating the BMI you must present to the user what
his/her BMI denotes.*/

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
	double weight, height, bmi;

	// print enter weight in pounds and taking user input
	cout << "Enter weight in pounds: ";
	cin >> weight;

	// print enter height in inches and taking user input
	cout << "\nEnter height in inches: ";
	cin >> height;

	// calculating weight in kg and height in meter
	double weightKg = weight * 0.45359237;
	double heightMtr = height * 0.0254;

	// calculating the bmi
	bmi = (weightKg / (heightMtr * heightMtr));
	cout << "\nYour BMI is: " << bmi << endl;

	// checking what the users BMI denotes
	if (bmi < 18.5)
	{
		cout << "\nYour BMI considers you are: Underweight.\n";
	}
	else if ((bmi >= 18.5) && (bmi < 25.0))
	{
		cout << "\nYour BMI considers you are: Normal.\n";
	}
	else if ((bmi >= 25.0) && (bmi < 30.0))
	{
		cout << "\nYour BMI considers you are: Overweight.\n";
	}
	else
	{
		cout << "\nYour BMI considers you are: Obese.\n";
	}

	return 0;
}