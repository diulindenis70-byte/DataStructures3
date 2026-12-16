// IOQueueTwoStack.cpp
#include "IOQueueTwoStack.h"
#include "QueueTwoStack.h"
#include "ValueValidator.h"
#include <iostream>

using namespace std;

void PrintQueue(Stack* temp, Stack* name)
{
    while (!name->IsEmpty())
    {
        int value = name->Pop();
        cout << value << " ";
        temp->Push(value);
    }
    while (!temp->IsEmpty())
    {
        name->Push(temp->Pop());
    }
}

void RunQueueTwoStackMenu()
{
    QueueTwoStack* queue = new QueueTwoStack();
    int choice = 0;

    while (true)
    {
        cout << "\nTwo-Stack Queue(out->in):\n";
        Stack* temp = new Stack();
        cout << "Out Stack: ";
        PrintQueue(temp, queue->_outStack);

        cout << "\nIn Stack: ";
        PrintQueue(temp, queue->_inStack);

        cout << "\n=== Queue (Two Stacks) Menu ===\n"
            << "1. Enqueue\n"
            << "2. Dequeue\n"
            << "3. Resize\n"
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

                    queue->Enqueue(value);
                    cout << "Enqueued " << value << ".\n";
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
                    int value = queue->Dequeue();
                    cout << "Dequeued value: " << value << "\n";
                }
                catch (const exception& e)
                {
                    cout << "Error: " << e.what() << "\n";
                }
                break;
            }
            case 3:
            {
                queue->Resize();
                cout << "Stacks capacity resized.\n";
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

