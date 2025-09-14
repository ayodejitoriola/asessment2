#include <iostream>
#include <string>
using namespace std;
class Car{
public:
    string color;
    double price;
    int mileage;
    string model;
    int year;

    void move(){
        cout << " Car Move" << endl;
    }
};

int main(){
    Car myCar;
    Car yourCar;
    myCar.color= "Red";
    myCar.price = 20000;
    myCar.mileage= 1200;
    myCar.model= "Toyota";
    myCar.year= 2023;
    yourCar.color= "Blue";
    yourCar.price = 25000;
    yourCar.mileage= 1000;
    yourCar.model= "Benz";
    yourCar.year= 2022;

    Car otherCar{"Black", 28500, 1100, "Porsche", 2020};

    cout << "My car is a " << myCar.color << " "<<myCar.model <<" " 
    << myCar.year<< " which cost " << myCar.price<< 
    " has a mileage of " << myCar.mileage<< endl;
    cout << "-------------------------------------------------------------"<< endl;
    cout << "Your car is a " << yourCar.color << " "<<yourCar.model <<" " 
    << yourCar.year<< " which cost " << yourCar.price<< 
    " has a mileage of " << yourCar.mileage<< endl;
    
    cout << "-------------------------------------------------------------"<< endl;
    cout << "The other car is a " << otherCar.color << " "<<otherCar.model <<" " 
    << otherCar.year<< " which cost " << otherCar.price<< 
    " has a mileage of " << otherCar.mileage<< endl;

    myCar.move();
    return 0;
}