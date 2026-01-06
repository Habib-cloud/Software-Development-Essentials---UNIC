/*MD Habibur Rahman

Password Validator
1. Write a program that prompts the user to enter a password and then the program
validates the strength of the password based on the following rules:
a. The password must be between 8 and 32 characters.
b. The password must have at least one upper-case letter.
c. The password must have at least one digit (0-9).
d. The password must have at least 1 of the following special characters: $, *, ^, &,
#, _, ?.
In case the password does not follow the rules, the program must keep prompting the
user to enter a valid password.
Note:  - -
You cannot use the cctype library.
You must divide your code into functions.*/

#include <iostream>
#include <string>
using namespace std;

bool checkCharacters(string pass);
bool checkUpperCaseLetter(string pass);
bool checkDigit(string pass);
bool checkSpecialCharacter(string pass);
bool passIsValid(string pass);

int main()
{
    string pass;

    cout << "Enter your password: ";
    cin >> pass;

    while (passIsValid(pass) == false)
    {
        cout << "\nInvalid Password! Please Enter your password again: ";
        cin >> pass;
    }

    return 0;
}

bool checkCharacters(string pass)
{
    if (pass.length() >= 8 && pass.length() <= 32)
    {
        return true;
    }
    else
    {
        return false;
    }
}

bool checkUpperCaseLetter(string pass)
{
    for (int i = 0; i < pass.length(); i++)
    {
        if (pass[i] >= 'A' && pass[i] <= 'Z')
        {
            return true;
        }
    }
    return false;
}

bool checkDigit(string pass)
{
    for (int i = 0; i < pass.length(); i++)
    {
        if (pass[i] >= '0' && pass[i] <= '9')
        {
            return true;
        }
    }
    return false;
}

bool checkSpecialCharacter(string pass)
{
    for (int i = 0; i < pass.length(); i++)
    {
        if (pass[i] == '$' || pass[i] == '*' || pass[i] == '^' || pass[i] == '&' || pass[i] == '#' || pass[i] == '_' || pass[i] == '?')
        {
            return true;
        }
    }
    return false;
}

bool passIsValid(string pass)
{
    if (checkCharacters(pass) && checkUpperCaseLetter(pass) && checkDigit(pass) && checkSpecialCharacter(pass))
    {
        return true;
    }
    else
    {
        return false;
    }
}