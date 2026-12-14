#include <iostream>
using namespace std;

class ClassB;

class ClassA {
private:
    int secretA = 100;
    friend class ClassB;

public:
    void revealB(ClassB& b);
};

class ClassB {
private:
    int secretB = 200;
    friend class ClassA;

public:
    void revealA(ClassA& a) {
        cout << "ClassB reading ClassA: " << a.secretA << endl;
    }
};

void ClassA::revealB(ClassB& b) {
    cout << "ClassA reading ClassB: " << b.secretB << endl;
}

int main() {
    ClassA objA;
    ClassB objB;

    objA.revealB(objB);
    objB.revealA(objA);

    return 0;
}
