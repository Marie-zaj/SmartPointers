#pragma once
#include <iostream>
#include <string>
using namespace std;

class TestObject {
    string name;

public:
    TestObject(const string& name) : name(name) {
        cout << "Object " << name << " created\n";
    }

    ~TestObject() {
        cout << "Object " << name << " destroyed\n";
    }

    void sayHello() const {
        cout << "Hello from " << name << endl;
    }
};