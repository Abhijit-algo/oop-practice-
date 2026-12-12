#include <iostream>
using namespace std;

class Base {
private:
    int baseSecret = 10;

public:
    friend void showSecrets(Base b);
};

class Derived : public Base {
private:
    int derivedSecret = 20;
};

void showSecrets(Base b) {
    cout << "Base secret: " << b.baseSecret << endl;
}

int main() {
    Base b;
    Derived d;

    showSecrets(b);
    showSecrets(d);

    return 0;
}
