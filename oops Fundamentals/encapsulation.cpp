#include <bits/stdc++.h>
using namespace std;

// // Real Life Car
// class Car{
// public:
// virtual void startEngine() = 0;
// virtual void shiftGear(int gear) = 0;
// virtual void accelerate() = 0;
// virtual void brake() = 0;
// virtual void stopEngine() = 0;
// virtual ~Car(){}

// };
// NO NEED OF THIS PARENT CLASS IN ENCAPUSLATION

// Directly create a class SportsCar Car

class SportsCar{
private:
    // characters(variables)
    string brand;
    string model;
    bool isEngineOn;
    int currspeed;
    int currgear;
    string tyre;
// constructor is public otherwise we cannot access it
public:
    SportsCar(string b,string a){
        this->brand=b;
        this->model=a;

        isEngineOn=false;
        currspeed=0;
        currgear=0;
        tyre="Mrf";

    }
//getters and setters
int getCurrSpeed(){
    return this->currspeed;
}

string getTyre(){
    return this->tyre;
}

void setTyre(string tyre){
    // controls the vaidations
    if (tyre.empty()) {
        cout << "Invalid tyre name\n";
        return;
    }
    this->tyre=tyre;
}


    // behaviours(methods/functions)
    void startEngine(){
        if (isEngineOn) {
            cout << brand << " " << model
                 << " : Engine is already ON" << endl;
            return;
        }
        isEngineOn=true;
        cout<<brand<<" "<<model<<" "<<" :Engine Starts"<<endl;

    }

    void shiftGear(int gear){
        if(!isEngineOn){
            cout<<brand<<" "<<model<<" "<<" :Engine is off. cannot shift Gear"<<endl;
            return;
        }

        currgear=gear;
        cout<<brand<<" "<<model<<" "<<": Shifted to gear"<<endl;
    }

    void accelerate(){
        if(!isEngineOn){
            cout<<brand<<" "<<model<<" "<<" :Engine is off. accelerate"<<endl;
            return;
        }
        if(currgear == 0){
            cout<<"cannot accelerate in neutral gear"<<endl;
            return;
        }

        currspeed+=20;
        cout<<brand<<" "<<model<< ": Accelrating. Cuurent speed = "<<currspeed<<" Km/h"<<endl;
    }

    void brake() {
        if(!isEngineOn){
            cout<<brand<<" "<<model<<" "<<" :Engine is off. accelerate"<<endl;
            return;
        }

        currspeed-=20;
        if(currspeed < 0)currspeed=0;
        cout<<brand<<" "<<model<<": Applying brakes. Current speed = "<<currspeed << " km/h"<<endl;
    }
    void stopEngine(){
        if (!isEngineOn) {
            cout << "Engine is already OFF" << endl;
            return;
        }

        if (currspeed > 0) {
            cout << "Cannot stop engine while car is moving"
                 << endl;
            return;
        }

        isEngineOn = false;
        currgear = 0;

        cout << brand << " " << model
             << ": Engine Stops" << endl;
    }
};
int main() {
    SportsCar* myCar= new SportsCar("BMW","M4");
    myCar->startEngine();
    myCar->shiftGear(1);

    myCar->accelerate();
    myCar->brake();

    myCar->shiftGear(2);
    myCar->accelerate();

    myCar->accelerate();
    myCar->brake();
    myCar->brake();

    myCar->stopEngine();

    // myCar->currspeed=500;
    // cout<<"current speed is: "<<myCar->currspeed<<endl;
    // but directly changing it is sequrity concern?

    cout<<myCar->getTyre()<<endl;
    myCar->setTyre("TVF");
    cout<<myCar->getTyre()<<endl;
    delete myCar;


    
}