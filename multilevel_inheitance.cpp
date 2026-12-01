#include <iostream>
using namespace std;

class LandAnimal {
public:
    void walk() {
        cout << "Walking on land." << endl;
    }
};

class WaterAnimal {
public:
    void swim() {
        cout << "Swimming in water." << endl;
    }
};

class Amphibian : public LandAnimal, public WaterAnimal {
public:
    void breathe() {
        cout << "Can breathe in air and water." << endl;
    }
};

int main() {
    Amphibian frog;

    frog.walk();    
    frog.swim();    
    frog.breathe();  

    return 0;
}

