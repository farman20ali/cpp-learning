#include <iostream>

using namespace std;

class Person {
private:
    string name;
    int age;

public:
    Person(string name2, int age2) {
        name = name2;
        age = age2;
    }
    
    string getName() {
        return name;
    }
    
    int getAge() {
        return age;
    }
};

int main() {
    Person p("Alice", 25);
    
    cout << "Name: " << p.getName() << endl;
    cout << "Age: " << p.getAge() << endl;
    
    return 0;
}
