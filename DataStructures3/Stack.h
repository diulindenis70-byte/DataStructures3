#pragma once
#include "Node.h"

//! \brief Структура данных стек.
struct Stack
{
private:

    //! \brief Фактор роста.
    const int _growFactor = 2;

    //! \brief Верхний элемент стека.
    Node* _top;

    //! \brief Текущее количество элементов.
    int _size;

    //! \brief Максимальная вместимость (для демонстрации Resize).
    int _capacity;

public:
    //! \brief Создает структуру стек.
    Stack(int capacity = 10);

    //! \brief Освобождает память.
    ~Stack();

    //! \brief Возвращает верхний элемент стека.
    //! \return Верхний элемент стека.
    Node* Peek();

    //! \brief Добавляет данные в стек.
    //! \param data Данные.
    void Push(int data);

    //! \brief Достает данные из стека.
    //! \return Последние добавленные данные в стеке.
    int Pop();

    //! \brief Очищает стек.
    void ClearStack();

    //! \brief Проверяет, пуст ли стек.
    //! \return true, если стек пуст.
    bool IsEmpty();

    //! \brief Изменяет максимальную вместимость стека.
    void Resize();
};
