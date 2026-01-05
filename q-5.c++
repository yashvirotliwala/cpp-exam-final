// Define an abstract class `Shape` with pure virtual functions `calculateArea()` and `draw()`. Implement concrete/normal classes `Circle` and `Rectangle` that inherit from `Shape`. Demonstrate polymorphism by creating an array of `Shape` pointers pointing to objects of both `Circle` and `Rectangle`. Call the `calculateArea()` and `draw()` functions for each object.

#include<iostream>
#include<vector>
using namespace std;

class Shape{
    public:
    virtual int calculateArea() = 0;
    virtual int draw() = 0;
    int count;
};

class Circle : public Shape{
    protected:
    int r;
    const float pie = 3.14;
    public:

    virtual int calculateArea (){
        count = 2*pie*r;
    }

    
};