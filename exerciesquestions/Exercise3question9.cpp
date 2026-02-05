#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
int k,m,n;
cout<<"Enter the first number: ";
cin>>k;
cout<<endl<<"Enter the second number: ";
cin>>m;
cout<<endl<<"Enter the third number: ";
cin>>n;

  if(n < m && m < k)
    {
        cout << n << endl;
        cout << m << endl;
        cout << k << endl;
    }
    else if(m < n && n < k)
    {
        cout << m << endl;
        cout << n << endl;
        cout << k << endl;
    }
    else if(n < k && k < m)
    {
        cout << n << endl;
        cout << k << endl;
        cout << m << endl;
    }
    else if(k < n && n < m)
    {
        cout << k << endl;
        cout << n << endl;
        cout << m << endl;
    }
    else if(n < k && k < m)
    {
        cout << m << endl;
        cout << k << endl;
        cout << n << endl;
    }
    else
    {
        cout << k << endl;
        cout << m << endl;
        cout << n << endl;
    }


getch ();
return 0;
}
