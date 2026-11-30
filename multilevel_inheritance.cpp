#include <iostream>
using namespace std;

class Animal {
public:
    void eat() {
        cout << "This animal is eating." << endl;
    }
};

// Derived class 1 (Parent)
class Dog : public Animal {
public:
    void bark() {
        cout << "Woof! Woof!" << endl;
    }
};

// Derived class 2 (Child)
class Puppy : public Dog {
public:
    void weep() {
        cout << "Whimper... whimper..." << endl;
    }
};

int main() {
    Puppy myPuppy;

    myPuppy.eat();   
    myPuppy.bark();  
    myPuppy.weep(); 

    return 0;
}
