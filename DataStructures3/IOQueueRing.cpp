// IOQueueRing.cpp
#include "IOQueueRing.h"
#include "QueueRing.h"
#include "ValueValidator.h"
#include <iostream>

using namespace std;

void RunQueueRingMenu()
{
    //TODO: pointer
    QueueRing* queue = new QueueRing();
    int choice = 0;

    while (true)
    {
        cout << "\nQueue Ring (head -> tail):\n";
        QueueRing* temp = new QueueRing();
        if (queue->GetSize() == 0)
        {
            cout << "EMPTY\n";
        }
        
        while (queue->GetSize() != 0)
        {
            int value = queue->Dequeue();
            cout << value << " ";
            temp->Enqueue(value);
        }

        while (temp->GetSize() != 0)
        {
            queue->Enqueue(temp->Dequeue());
        }

        cout << "\n=== Queue (Circular Buffer) Menu ===\n"
            << "1. Enqueue\n"
            << "2. Dequeue\n"
            << "3. Resize\n"
            << "4. Back to Main Menu\n"
            << "Choice: ";
        //TODO: duplication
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
            //TODO: {}
            case 3:
            {
                queue->Resize();
                cout << "Queue buffer resized.\n";
                break;
            }
            case 4:
            {
                return;
            }
            default:
                cout << "Invalid choice.\n";
                break;
        }
    }
}
