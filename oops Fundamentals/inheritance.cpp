#include <bits/stdc++.h>
using namespace std;

class Vehicle{
public:
    string brand;
    void startEngine(){
        cout<<brand<<" :Engine Started"<<endl;
    }
    void stopEngine(){
        cout<<brand<<" :Engine Stoped"<<endl;
    }
};

class Car : public Vehicle {
public:
    int numberOfDoors;

    void showCarDetails() {
        cout << "Brand: " << brand << endl;
        cout << "Doors: " << numberOfDoors << endl;
    }
};

int main() {
    Car c1;

    c1.brand = "BMW";
    c1.numberOfDoors = 4;

    c1.startEngine();
    c1.showCarDetails();
    c1.stopEngine();
    return 0;
}