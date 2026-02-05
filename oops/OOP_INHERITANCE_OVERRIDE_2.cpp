// employ.cpp
// Models employee database using inheritance

#include <iostream>
using namespace std;

const int LEN = 80;  // Maximum length of names

// Employee class
class employee
{
private:
    char name[LEN];  // Employee name
    unsigned long number;  // Employee number
public:
    // Function to get employee data
    void getdata()
    {
        cout << "\nEnter last name: ";
        cin >> name;
        cout << "Enter number: ";
        cin >> number;
    }

    // Function to display employee data
    void putdata() const
    {
        cout << "\nName: " << name;
        cout << "\nNumber: " << number;
    }
};

// Scientist class derived from employee
class scientist : public employee
{
private:
    int pubs;  // Number of publications
public:
    // Function to get scientist data
    void getdata()
    {
        employee::getdata();  // Call base class getdata()
        cout << "Enter number of pubs: ";
        cin >> pubs;
    }

    // Function to display scientist data
    void putdata() const
    {
        employee::putdata();  // Call base class putdata()
        cout << "\nNumber of publications: " << pubs;
    }
};

// Laborer class derived from employee
class laborer : public employee
{
    // Inherits all member functions from employee
};

// Manager class derived from employee
class manager : public employee
{
private:
    char title[LEN];  // Title (e.g., "vice-president")
    double dues;  // Golf club dues
public:
    // Function to get manager data
    void getdata()
    {
        employee::getdata();  // Call base class getdata()
        cout << "Enter title: ";
        cin >> title;
        cout << "Enter golf club dues: ";
        cin >> dues;
    }

    // Function to display manager data
    void putdata() const
    {
        employee::putdata();  // Call base class putdata()
        cout << "\nTitle: " << title;
        cout << "\nGolf club dues: " << dues;
    }
};

int main()
{
    manager m1, m2;  // Manager objects
    scientist s1;  // Scientist object
    laborer l1;  // Laborer object

    cout << endl;

    // Get data for several employees
    cout << "\nEnter data for manager 1";
    m1.getdata();

    cout << "\nEnter data for manager 2";
    m2.getdata();

    cout << "\nEnter data for scientist 1";
    s1.getdata();

    cout << "\nEnter data for laborer 1";
    l1.getdata();

    // Display data for several employees
    cout << "\nData on manager 1";
    m1.putdata();

    cout << "\nData on manager 2";
    m2.putdata();

    cout << "\nData on scientist 1";
    s1.putdata();

    cout << "\nData on laborer 1";
    l1.putdata();

    cout << endl;
    return 0;
}
