/*MD Habibur Rahman

Write a program that will be used by university administrators to convert exam scores and
assignment points into the final course letter grade.
The program must, first, prompt the user to enter if the student attended more than 20% of
the class lectures. In the case where the student did not, then the program should give the
student an “F”. In the case where the student did attend more than 20% of the classes, then
the program must next prompt the user to enter the student exam score. This score should
be in the range 0-100. Next, the program must prompt the user to enter how many
homework assignments the student completed out of a total of 5 assignments. Afterwards,
the program must calculate the final numeric grade for the student. To do so, the program
must add to the exam score 3 points for each completed assignment. When the numeric
grade is computed, the program will finally output the course letter grade. Specifically, an
“A” is given if the number is >= 90, a “B” is given if it is between 80 and 90, a “C” is given if it
is between 70 and 80, or a “D” if it is between 60 and 70. */

#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    double attendedClass, examScore, assignment, result;

    cout << "Enter the count of attendance of the student: ";
    cin >> attendedClass;

    if (attendedClass >= 0 && attendedClass <= 100)
    {
        if (attendedClass <= 20)
        {
            cout << "\nThe letter grade is: F.\n";
        }
        else
        {
            cout << "\nEnter the exam score of the student: ";
            cin >> examScore;

            cout << "\nEnter how many assignments the student submitted: ";
            cin >> assignment;

            if (examScore <= 0 || examScore > 100)
            {
                cout << "\nINVALID Input! Please enter a number between 1 to 100\n";
            }
            else
            {
                result = examScore + (assignment * 3);

                if (result >= 90)
                {
                    cout << "\nThe letter grade is: A.\n";
                }
                else if (result >= 80 && result < 90)
                {
                    cout << "\nThe letter grade is: B.\n";
                }
                else if (result >= 70 && result < 80)
                {
                    cout << "\nThe letter grade is: C.\n";
                }
                else if (result >= 60 && result < 70)
                {
                    cout << "\nThe letter grade is: D.\n";
                }
                else
                {
                    cout << "\nThe letter grade is: F.\n";
                }
            }
        }
    }
    else
    {
        cout << "\nINVALID Input!\n";
    }
    return 0;
}