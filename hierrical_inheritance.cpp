#include <iostream>
using namespace std;

class Animal {
public:
    void eat() {
        cout << "This animal is eating." << endl;
    }
};

// Derived class 1
class Dog : public Animal {
public:
    void bark() {
        cout << "Woof! Woof!" << endl;
    }
};

class Cat : public Animal {
public:
    void meow() {
        cout << "Meow! Meow!" << endl;
    }
};

int main() {
    Dog myDog;
    myDog.eat();  
    myDog.bark();  

    Cat myCat;
    myCat.eat(); 
    myCat.meow();  

    return 0;
}
