#include "RingBuffer.h"
#include <stdexcept>

RingBuffer::RingBuffer(int capacity)
{
    _capacity = capacity;
    _array = new int[_capacity];
    _headIndex = -1;
    _tailIndex = -1;
    _size = 0;
}

RingBuffer::~RingBuffer()
{
    delete[] _array;
}

void RingBuffer::AddElement(int data)
{
    if (_size == 0)
    {
        _headIndex = 0;
        _tailIndex = 0;
        _array[_tailIndex] = data;
        _size = 1;
        return;
    }

    _tailIndex = (_tailIndex + 1) % _capacity;

    // Если буфер заполнен, новые данные перезаписывают старые (сдвигаем head)
    if (_size == _capacity)
    {
        _headIndex = (_headIndex + 1) % _capacity;
    }
    else
    {
        _size++;
    }

    _array[_tailIndex] = data;
}

int RingBuffer::GetElement()
{
    if (_size == 0)
    {
        throw std::out_of_range("RingBuffer is empty!");
    }

    int value = _array[_headIndex];
    _size--;

    if (_size == 0)
    {
        _headIndex = -1;
        _tailIndex = -1;
    }
    else
    {
        _headIndex = (_headIndex + 1) % _capacity;
    }

    return value;
}

void RingBuffer::Resize()
{
    //TODO: to const
    int newCapacity = _capacity * _growFactor;
    int* newArray = new int[newCapacity];

    for (int i = 0; i < _size; i++)
    {
        newArray[i] = _array[(_headIndex + i) % _capacity];
    }

    delete[] _array;
    _array = newArray;
    _capacity = newCapacity;

    if (_size == 0)
    {
        _headIndex = -1;
        _tailIndex = -1;
    }
    else
    {
        _headIndex = 0;
        _tailIndex = _size - 1;
    }
}

void RingBuffer::ClearRingBuf()
{
    _headIndex = -1;
    _tailIndex = -1;
    _size = 0;
}

int* RingBuffer::GetArray()
{
    return _array;
}

int RingBuffer::GetFreeSpace()
{
    return _capacity - _size;
}

int RingBuffer::GetSize()
{
    return _size;
}