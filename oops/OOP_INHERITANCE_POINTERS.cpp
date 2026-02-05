#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() {
        cout << "Base class show function" << endl;
    }
    void display(){
        cout<<"display base"<<endl;
    }
};

class Derived : public Base {
public:
    void show() override {
        cout << "Derived class show function" << endl;
    }
     void display(){
        cout<<"display derived"<<endl;
    }
};

int main() {
    Base* b = new Derived();  // Base class pointer pointing to a Derived class object
    b->show();  // Calls the Derived class show function
    b->display(); //calls base class as not virtual
    cout<<"\nwithout pointers calling functions\n";
    Derived d;
    d.show();
    d.display();
    delete b;
    return 0;
}
