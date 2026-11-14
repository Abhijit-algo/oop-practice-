# include <iostream>
using namespace std;
class car {
    public:

    string brand;
    int price;
    void display(){
        cout<<"brand: "<<brand<<endl;
        cout<<"price: "<<price<<endl;
    }
};
int main(){
    car c1;
    c1.brand="jaguar";
    c1.price=6000000;
    c1.display();
    return 0;
}