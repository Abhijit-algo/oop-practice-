#include <iostream>
using namespace std;

class Animal {
public:
    virtual void makeSound() {
        cout << "Some generic animal sound." << endl;
    }
};

class Dog : public Animal {
public:
    void makeSound() override {
        cout << "Woof! Woof!" << endl;
    }
};

int main() {
    Animal genericAnimal;
    Dog myDog;

    genericAnimal.makeSound();
    myDog.makeSound();

    return 0;
}
