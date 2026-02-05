#include <iostream>

using namespace std;

class Person {
private:
    string name;
    int age;
public:
    int height;

public:
    Person(string name2, int age2) {
        name = name2;
        age = age2;
    }
    public:
    string getName() {
        return name;
    }

    public:
    int getAge() {
        return age;
    }
    
    public:
    void constFunc() const{
        height=23;
    }
};

int main() {
    Person p("Alice", 25);
    
    cout << "Name: " << p.getName() << endl;
    cout << "Age: " << p.getAge() << endl;
    p.constFunc();
    cout << "height: " << p.height << endl;
    return 0;
}
