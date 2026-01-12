#pragma once
#include <iostream>
using namespace std;

template <typename T>
class MySharedPtr
{
    T* ptr;
    int* counter;

    void release() 
    {
        if (counter) 
        {
            (*counter)--;

            if (*counter == 0) {
                delete ptr;
                delete counter;
            }
        }
    }

public:
    explicit MySharedPtr(T* ptr = nullptr) : ptr(ptr) 
    {
        if (ptr) {
            counter = new int(1);
        }
        else {
            counter = nullptr;
        }
    }

    MySharedPtr(const MySharedPtr& other) 
    {
        ptr = other.ptr;
        counter = other.counter;
        if (counter) {
            (*counter)++;
        }
    }

    MySharedPtr& operator=(const MySharedPtr& other) 
    {
        if (this != &other) {
            release();
            ptr = other.ptr;
            counter = other.counter;
            if (counter) {
                (*counter)++;
            }
        }
        return *this;
    }

    ~MySharedPtr() {
        release();
    }

    T* operator->() const {
        return ptr;
    }

    T& operator*() const {
        return *ptr;
    }

    int useCount() const {
        return counter ? *counter : 0;
    }
};