#include <iostream>
#include <conio.h>

using namespace std;
int main()
{
    int number,first,second,third,fourth,average;
    cout << " Enter a four digit whole number: " << endl;
    cin >> number ;

    first = number / 1000;
    second = number / 100 % 10;
    third =  number / 10 % 10;
    fourth = number % 10;

    average= (first + second + third + fourth)/4;
    cout<<endl<< "Average of the digits: " <<average;

    return 0;
}
