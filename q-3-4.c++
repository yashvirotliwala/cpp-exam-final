
// Define a base class `Vehicle` with private attributes `model` and `speed`. Implement public member functions for setting and getting these attributes. Derive two classes, `Car` and `Bike`, from the `Vehicle` class. Implement methods to calculate the time taken for a certain distance based on the speed of each vehicle. Demonstrate abstraction by calling the time calculation methods for both `Car` and `Bike`.
// Extend the `Vehicle` hierarchy from Question 3 to include a virtual function `displayDetails()`. Implement the `displayDetails()` function in each derived class to print information specific to the vehicle. Create an array of `Vehicle` pointers, pointing to objects of different vehicles. Demonstrate polymorphism by calling the `displayDetails()` function for each object.

#include<iostream>
#include<vector>
using namespace std;

class Vehicle{
    protected:
    string model;
    int speed;

    public:
    Vehicle(string model,int speed){
        this->model = model;
        this->speed = speed;
    }
};

class car : public Vehicle{

};

class bike : public Vehicle{

};

int main(){

    return 0;
}