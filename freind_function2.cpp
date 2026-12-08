#include <iostream>
using namespace std;

class Engine {
private:
    int horsepower;

public:
    Engine(int hp) : horsepower(hp) {}

    friend class Mechanic;
};

class Mechanic {
public:
    void inspect(Engine e) {
        cout << "Engine horsepower: " << e.horsepower << " HP" << endl;
    }
};

int main() {
    Engine carEngine(300);
    Mechanic bob;

    bob.inspect(carEngine);

    return 0;
}
