#include <iostream>
#include "ValueValidator.h"
#include "IOStack.h"
#include "IORingBuffer.h"
#include "IOQueueRing.h"
#include "IOQueueTwoStack.h"

int main()
{
    int choice = 0;

    while (true)
    {
        std::cout << "\n=== Main Menu ===\n"
            << "1. Stack\n"
            << "2. Circular Buffer\n"
            << "3. Queue (Circular Buffer)\n"
            << "4. Queue (Two Stacks)\n"
            << "5. Exit\n"
            << "Choice: ";
        choice = ChoiceValidate(choice);

        switch (choice)
        {
                //TODO: {}
            case 1:
            {
                RunStackMenu();
                break;
            }
            case 2:
            {
                RunRingBufferMenu();
                break;
            }
            case 3:
            {
                RunQueueRingMenu();
                break;
            }
            case 4:
            {
                RunQueueTwoStackMenu();
                break;
            }
            case 5:
            {
                return 0;
            }
            default:
            {
                std::cout << "Invalid choice.\n";
                break;
            }
        }
    }
}
