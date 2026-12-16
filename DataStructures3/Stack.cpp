#include "Stack.h"
#include <stdexcept>

Stack::Stack(int capacity)
{
    _top = nullptr;
    _size = 0;
    _capacity = capacity;
}

Stack::~Stack()
{
    ClearStack();
}

Node* Stack::Peek()
{
    return _top;
}

void Stack::Push(int data)
{
    if (_size >= _capacity)
    {
        Resize();
    }
    Node* newNode = new Node(data);
    newNode->SetNext(_top);
    _top = newNode;
    _size++;
}

int Stack::Pop()
{
    if (_top == nullptr)
    {
        throw std::out_of_range("Stack is empty!");
    }

    Node* temp = _top;
    int value = temp->GetData();
    _top = _top->GetNext();
    delete temp;
    _size--;
    return value;
}

void Stack::ClearStack()
{
    while (_top != nullptr)
    {
        Node* temp = _top;
        _top = _top->GetNext();
        delete temp;
    }

    _size = 0;
}

bool Stack::IsEmpty()
{
    return _top == nullptr;
}

void Stack::Resize()
{
    //TODO: to const
    _capacity *= _growFactor;
}
