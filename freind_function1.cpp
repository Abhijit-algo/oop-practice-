#include <iostream>
using namespace std;

class ClassB;

class ClassA {
private:
    int numA;

public:
    ClassA(int a) : numA(a) {}
    friend int add(ClassA, ClassB);
};

class ClassB {
private:
    int numB;

public:
    ClassB(int b) : numB(b) {}
    friend int add(ClassA, ClassB);
};

int add(ClassA objectA, ClassB objectB) {
    return objectA.numA + objectB.numB;
}

int main() {
    ClassA objA(12);
    ClassB objB(8);

    cout << "Sum: " << add(objA, objB) << endl;

    return 0;
}
