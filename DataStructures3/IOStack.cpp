// IOStack.cpp
#include "IOStack.h"
#include "Stack.h"
#include "ValueValidator.h"
#include <iostream>

using namespace std;

void RunStackMenu()
{
    Stack* stack = new Stack();
    int choice = 0;

    while (true)
    {
        cout << "\nStack (top -> bottom):\n";
        if (stack->IsEmpty())
        {
            cout << "EMPTY\n";
        }

        Stack* temp = new Stack();
        while (!stack->IsEmpty())
        {
            int value = stack->Pop();
            cout << value << " ";
            temp->Push(value);
        }

        while (!temp->IsEmpty())
        {
            stack->Push(temp->Pop());
        }

        cout << "\n=== Stack Menu ===\n"
            << "1. Push\n"
            << "2. Pop\n"
            << "3. Clear\n"
            << "4. Back to Main Menu\n"
            << "Choice: ";
        choice = ChoiceValidate(choice);

        switch (choice)
        {
            case 1:
            {
                int value;
                cout << "Enter value: ";
                try 
                {
                    value = ValueValidate(value);

                    stack->Push(value);
                    cout << "Pushed " << value << " to stack.\n";
                }
                catch (const invalid_argument& e) 
                {
                    cout << "Error: " << e.what() << "\n";
                }
                break;
            }
            case 2:
            {
                try
                {
                    int value = stack->Pop();
                    cout << "Popped value: " << value << "\n";
                }
                catch (const exception& e)
                {
                    cout << "Error: " << e.what() << "\n";
                }
                break;
            }
            case 3:
            {
                stack->ClearStack();
                cout << "Stack cleared.\n";
                break;
            }
            case 4:
            {
                return;
            }
            default:
            {
                cout << "Invalid choice.\n";
                break;
            }
        }
    }
}

