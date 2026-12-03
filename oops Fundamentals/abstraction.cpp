#include <bits/stdc++.h>
using namespace std;

// Real Life Car
class Car{
public:
virtual void startEngine() = 0;
virtual void shiftGear(int gear) = 0;
virtual void accelerate() = 0;
virtual void brake() = 0;
virtual void stopEngine() = 0;
virtual ~Car(){}

};

class sports : public Car{
public:
    string brand;
    string model;
    bool isEngineOn;
    int currspeed;
    int currgear;
    
    sports(string b,string a){
        this->brand=b;
        this->model=a;

        isEngineOn=false;
        currspeed=0;
        currgear=0;

    }

    void startEngine(){
        isEngineOn=true;
        cout<<brand<<" "<<model<<" "<<" :Engine Starts"<<endl;

    }

    void shiftGear(int gear){
        if(!isEngineOn){
            cout<<brand<<" "<<model<<" "<<" :Engine is off. cannot shift Gear"<<endl;
            return;
        }

        currgear=gear;
        cout<<brand<<" "<<model<<" "<<" :shifted to gear"<<endl;
    }

    void accelerate(){
        if(!isEngineOn){
            cout<<brand<<" "<<model<<" "<<" :Engine is off. accelerate"<<endl;
            return;
        }

    }
};
int main() {
    Car* myCar= new sports("BMW","M4");
    myCar->startEngine();
    
}