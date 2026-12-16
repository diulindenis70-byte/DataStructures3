// IORingBuffer.cpp
#include "IORingBuffer.h"
#include "RingBuffer.h"
#include "ValueValidator.h"
#include <iostream>

using namespace std;

void RunRingBufferMenu()
{
    RingBuffer* buffer = new RingBuffer();
    int choice = 0;

    while (true)
    {
        cout << "\nRing Buffer (head -> tail):\n";
        int count = buffer->GetSize();
        if (count == 0)
        {
            cout << "EMPTY\n";
        }

        for (int i = 0; i < count; i++)
        {
            int value = buffer->GetElement();
            cout << value << " ";
            buffer->AddElement(value);
        }

        cout << "\n=== Circular Buffer Menu ===\n"
            << "1. Push\n"
            << "2. Pop\n"
            << "3. Free Space\n"
            << "4. Occupied Space\n"
            << "5. Resize\n"
            << "6. Back to Main Menu\n"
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

                    buffer->AddElement(value);
                    cout << "Added " << value << " to buffer.\n";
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
                    int value = buffer->GetElement();
                    cout << "Extracted value: " << value << "\n";
                }
                catch (const exception& e)
                {
                    cout << "Error: " << e.what() << "\n";
                }
                break;
            }
            case 3:
            {
                cout << "Free space: " << buffer->GetFreeSpace() << "\n";
                break;
            }
            case 4:
            {
                cout << "Occupied space: " << buffer->GetSize() << "\n";
                break;
            }
            case 5:
            {
                buffer->Resize();
                cout << "Buffer resized (capacity doubled). Free space: " << buffer->GetFreeSpace() << "\n";
                break;
            }
            case 6:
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
