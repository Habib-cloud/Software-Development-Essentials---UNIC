/*MD Habibur Rahman

Write a program that prompts the user to enter a word which may have the length of 5 or 6
characters. The program afterwards:
A. reverses the word (e.g., heLlo becomes olLeh).
B. checks if the word is a palindrome by not distinguishing between lower-case and upper-case
letters (e.g., AnNa is a palindrome word).*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    int n;
    string word, rev = "";

    // asking the user input and getting the word's length
    cout << "Enter your String size: ";
    cin >> n;

    // asking the user for entering the word and getting user input
    cout << "Enter a word with length 5-6 characters: ";
    cin >> word;

    // length check if the word's length is 5 or 6 or not
    if (n != 5 && n != 6)
    {
        cout << "\nWrong Input!\n";
        return 0;
    }
    else
    {
        // counting the length and gathering it
        int i = 0;
        int length = 0;
        while (word[i] != '\0')
        {
            length++;
            i++;
        }

        // length checking after taking the user input
        if (length != n)
        {
            cout << "\nLength and word size do not match!\n";
            return 0;
        }
        else
        {
            // reversing the word
            for (int i = length - 1; i >= 0; i--)
            {
                rev += word[i];
            }

            // declared two string variable and put the main and rev word in these
            string lowerWord = word;
            string lowerRev = rev;

            // convert lower case word to uppercase
            for (int i = 0; i < length; i++)
            {
                if (lowerWord[i] >= 'A' && lowerWord[i] <= 'Z')
                {
                    lowerWord[i] += 32;
                }

                if (lowerRev[i] >= 'A' && lowerRev[i] <= 'Z')
                {
                    lowerRev[i] += 32;
                }
            }

            // checking the word is palindrome or not and displaying the result
            if (lowerWord == lowerRev)
            {
                cout << word << " is a Palindrome word.\n";
            }
            else
            {
                cout << word << " is NOT a Palindrome word.\n";
            }
        }
    }
    return 0;
}
