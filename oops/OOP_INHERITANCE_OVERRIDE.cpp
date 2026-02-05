#include <iostream>
using namespace std;

// Base class: employee
class employee {
public:
    string name;
    unsigned long number;

    // Function to get employee data
    void getdata() {
        cout<<"\nparent";
        cout << "\nEnter employee name: ";
        cin >> name;
        cout << "Enter employee number: ";
        cin >> number;
    }

    // Function to display employee data
    void putdata() const {
        cout<<"\nparent";
        cout << "\nEmployee Name: " << name;
        cout << "\nEmployee Number: " << number;
    }

};

// Derived class: manager
class manager : public employee {
public:
    string title;
    double dues;

    // Function to get manager data, calling base class function
    void getdata() {
         cout<<"\nchild";
        employee::getdata();  // Call base class function
        cout << "Enter manager title: ";
        cin >> title;
        cout << "Enter golf club dues: ";
        cin >> dues;
    }

    // Function to display manager data, not calling base class function
    void putdata() const {
        cout<<"\nchild";
        cout << "\nManager Title: " << title;
        cout << "\nGolf Club Dues: " << dues;
    }
};

int main() {
    manager m;

    cout << "Enter data for manager:\n";
    m.getdata();  // This will call both the base class and derived class getdata

    cout << "\nDisplaying data for manager:\n";
    m.putdata();  // This will only call the derived class putdata

    return 0;
}
