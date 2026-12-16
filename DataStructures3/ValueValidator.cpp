#include <iostream>

using namespace std;

int ChoiceValidate(int& choice)
{
    if (!(cin >> choice))
    {
        cout << "Wrong input!\n";
        cin.clear();
        cin.ignore(10000, '\n');
        return 0;
    }
    return choice;
}

int ValueValidate(int& value)
{
    if (!(cin >> value))
    {
        cin.clear();
        cin.ignore(10000, '\n');
        throw invalid_argument("Invalid input. Please enter an integer.");
    }

    return value;
}