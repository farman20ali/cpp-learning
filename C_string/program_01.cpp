#include <iostream>
#include <conio.h>

using namespace std;


int main()
{
	char name[]="farman";
	char name2[10]=" ali";
	
	cout<<"Varaible : "<<name<<name2<<endl;
	cout<<"accessing the character from c string: "<<name[2]<<endl;
	
	char name3[]={'1','2','3','f','\0'};
	cout<<"acessing the character from array: "<<name3[0]<<endl;
	cout<<"array: "<<name3<<endl;
	
	char aname[5]={'a','b','c','d','e'};
	cout<<"accessing the character from array: "<<aname[3]<<endl;

	getch();
    return 0;
}
