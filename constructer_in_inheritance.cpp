#include <iostream>
#include <string>
using namespace std;

class Animal {
protected:
    string name;

public:
    void setName(string n) {
        name = n;
    }
};

class Dog : public Animal {
public:
    void bark() {
        cout << name << " says: Woof! Woof!" << endl;
    }
};

int main() {
    Dog myDog;
    myDog.setName("Buddy");
    myDog.bark();

    return 0;
}
