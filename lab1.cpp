#include <iostream>
using namespace std;

int main()
{
    int birthYear;
    char firstLetter;

    cout << "what is your birth year? \n";
    cin >> birthYear;

    cout << "what is the first letter of your name? \n";
    cin >> firstLetter;

    cout << "the birth year is " << birthYear << "\n";
    cout << "the first letter of the name is " << firstLetter << "\n";

    return 0;
}
