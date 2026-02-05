#include <iostream>
#include <conio.h>
using namespace std;
int main ()
{
 int i,smallest;
  cout << "Enter integers (The first value read\nspecifies the number of values remaining):";
  cin >> i;
  cin >> smallest;

  for(int b;i > 1; i-- )
  {
  cin >> b;
    if( b < smallest )
      smallest = b;
   }
  cout << "Smallest integer is " << smallest << endl;
  getch ();
  return 0;
  }

