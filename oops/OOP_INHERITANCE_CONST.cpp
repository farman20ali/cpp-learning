#include <iostream>
#include <conio.h>
using namespace std;

// base class

class electronicDevice

{

public:

    // constructor of the base class 1

    electronicDevice()

    {

        cout << "I am an electronic device.\n";

    }
    public:
    electronicDevice(string name){
        cout<<name<<" is an electronic Device.\n";
    }

};

// derived class inheriting base class

class Computer: public electronicDevice

{
    public:
    //computer constructor
    Computer(){//default electronicDevice class constructor
        cout<<"computer is here\n\n";
    }

    public:
    Computer(int years){//default electronicDevice class constructor
        cout<<" computer is "<<years<<" years ago invented And calling electronicDevice\n\n";
    }

    public:
    Computer(string name):electronicDevice(name){//mentioned constructor will be called
        cout<<name<<" is computer And calling electronicDevice\n\n";
    }

     public:
    Computer(string name,string deviceType):electronicDevice(){//mentioned constructor will be called
        cout<<name<<" is "<<deviceType<<" devicetype And calling electronicDevice\n\n";
    }

}; 

// derived class inheriting base class

class Linux_based : public electronicDevice

{}; 

int main()

{

    // create object of the derived classes 

    Computer obj1;    
    Computer obj2(1999);    
    Computer obj3("linux");
    Computer obj4("windows","digital"); 
    getch();
    return 0;

}


// output
// I am an electronic device.
// computer is here

// I am an electronic device.
//  computer is 1999 years ago invented And calling electronicDevice

// linux is an electronic Device.
// linux is computer And calling electronicDevice

// I am an electronic device.
// windows is digital devicetype And calling electronicDevice