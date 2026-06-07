#pragma once
#ifndef MYSTACK_H
#define MYSTACK_H

#include <iostream>
#include <stdexcept>

template <typename T>
class MyStack {
private:
    T* data;         
    size_t capacity;  
    size_t count;     

    void resize() {
        capacity = (capacity == 0) ? 1 : capacity * 2;
        T* newData = new T[capacity];
        for (size_t i = 0; i < count; ++i)
            newData[i] = data[i];
        delete[] data;
        data = newData;
    }

public:
    MyStack() : data(nullptr), capacity(0), count(0) {}

    ~MyStack() {
        delete[] data;
    }

    MyStack(const MyStack&) = delete;
    MyStack& operator=(const MyStack&) = delete;

    bool isEmpty() const {
        return count == 0;
    }

    T top() const {
        if (isEmpty())
            throw std::out_of_range("Stack is empty");
        return data[count - 1];
    }

    void push(const T& value) {
        if (count == capacity)
            resize();
        data[count++] = value;
    }

    void pop() {
        if (isEmpty())
            throw std::out_of_range("Stack is empty");
        --count;
    }

    void show() const {
        std::cout << "Stack (bottom -> top): ";
        for (size_t i = 0; i < count; ++i)
            std::cout << data[i] << " ";
        std::cout << std::endl;
    }
};

#endif 