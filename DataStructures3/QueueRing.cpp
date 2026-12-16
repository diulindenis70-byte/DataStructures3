#include "QueueRing.h"

QueueRing::QueueRing()
{
    _buffer = new RingBuffer();
}

QueueRing::~QueueRing()
{
    delete _buffer;
}

void QueueRing::ClearQueue()
{
    _buffer->ClearRingBuf();
}

void QueueRing::Enqueue(int data)
{
    // Для очереди при заполнении расширяем буфер, чтобы не терять элементы
    if (_buffer->GetFreeSpace() == 0)
    {
        _buffer->Resize();
    }
    _buffer->AddElement(data);
}

int QueueRing::Dequeue()
{
    return _buffer->GetElement();
}

void QueueRing::Resize()
{
    _buffer->Resize();
}

int QueueRing::GetSize()
{
    return _buffer->GetSize();
}