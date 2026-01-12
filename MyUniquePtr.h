#pragma once
#include <iostream>
using namespace std;

template <typename T>
class MyUniquePtr {
    T* ptr;

public:
    explicit MyUniquePtr(T* ptr = nullptr) : ptr(ptr) {}

    MyUniquePtr(const MyUniquePtr&) = delete;
    MyUniquePtr& operator=(const MyUniquePtr&) = delete;

    MyUniquePtr(MyUniquePtr&& other) {
        ptr = other.ptr;
        other.ptr = nullptr;
    }

    MyUniquePtr& operator=(MyUniquePtr&& other) {
        if (this != &other) {
            delete ptr;
            ptr = other.ptr;
            other.ptr = nullptr;
        }
        return *this;
    }

    ~MyUniquePtr() {
        delete ptr;
    }

    T* operator->() const {
        return ptr;
    }

    T& operator*() const {
        return *ptr;
    }

    bool isNull() const {
        return ptr == nullptr;
    }
};