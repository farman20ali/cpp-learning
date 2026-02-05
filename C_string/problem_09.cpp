#include <iostream>
#include <conio.h>

using namespace std;


int main()
{
	string var,str;
	var="I am farman";
	str="farman";
	
	if(str<var)
		{cout<<"var is greater than str"<<endl;
		}	
	else if(var<str)
		{cout<<"VAR IS LESS THAN STR"<<endl;
		}
	else
		{cout<<"str is equal to var";
		}	
		
	cout<<"lenght of str is "<<str.length()	;
	cout<<endl<<"lenght of var is "<<var.length();	
	
	cout<<endl<<"substring of object...the end range is not considered "<<endl;
	cout<<var.substr(0,5);
	cout<<endl<<var.substr(5);
	
	cout<<endl<<"finding in string object..tells index."<<endl;
	cout<<"finding a "<<var.find('a')<<endl;
	cout<<"finding f "<<var.find('f')<<endl;
	cout<<"finding f "<<var.find("am")<<endl;
	cout<<"finding a after index: "<<var.find('a',3);
	
	cout<<endl<<"replacing  using index"<<endl;
	cout<<"replacing index 3..start 2..after start "<<var.replace(3,2,"you ")<<endl;
	
	
	
	getch();
    return 0;
}
