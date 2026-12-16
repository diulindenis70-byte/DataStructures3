#include "QueueTwoStack.h"

QueueTwoStack::QueueTwoStack()
{
    _inStack = new Stack();
    _outStack = new Stack();
}

QueueTwoStack::~QueueTwoStack()
{
    delete _inStack;
    delete _outStack;
}

void QueueTwoStack::ClearQueue()
{
    _inStack->ClearStack();
    _outStack->ClearStack();
}

void QueueTwoStack::Enqueue(int data)
{
    _inStack->Push(data);
}

int QueueTwoStack::Dequeue()
{
    if (_outStack->IsEmpty())
    {
        while (!_inStack->IsEmpty())
        {
            _outStack->Push(_inStack->Pop());
        }
    }
    return _outStack->Pop();
}

void QueueTwoStack::Resize()
{
    _inStack->Resize();
    _outStack->Resize();
}