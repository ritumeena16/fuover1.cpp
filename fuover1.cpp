//mathod overriding by returning covarient 

#include <iostream>
using namespace std;

class Animal{
    public:
    virtual Animal *show(){
        cout<<"Animal makes sound!";
        return this; //function should return the pointer of Animal/parent
    }
};
class Dog: public Animal{
    public:
    Dog *show() override{
        cout<<"Dog barks";
        return this; //function should return the pointer of Dog/child
    }
};
int main()
{
 Animal *an = new Dog();
 
 an->show();
 delete an; //de-initialize the object
    return 0;
}