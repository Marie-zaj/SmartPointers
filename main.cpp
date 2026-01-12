#include <iostream>
#include "MyUniquePtr.h"
#include "MySharedPtr.h"
#include "TestObject.h"
using namespace std;

int main() {

    cout << "=== UniquePtr test ===\n";
    {
        MyUniquePtr<TestObject> up1(new TestObject("Unique"));
        up1->sayHello();

        MyUniquePtr<TestObject> up2 = std::move(up1);

        if (up1.isNull()) {
            cout << "up1 is empty\n";
        }

        up2->sayHello();
    }

    cout << "\n=== SharedPtr test ===\n";
    {
        MySharedPtr<TestObject> sp1(new TestObject("Shared"));
        cout << "Count: " << sp1.useCount() << endl;

        {
            MySharedPtr<TestObject> sp2 = sp1;
            cout << "Count after copy: " << sp1.useCount() << endl;

            sp2->sayHello();
        }

        cout << "Count after scope: " << sp1.useCount() << endl;
    }

    return 0;
}