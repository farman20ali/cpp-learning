#include <iostream>
#include <conio.h>
#include <cstring>

using namespace std;


int main()
{	
	cout<<"checking isalpha for 'A' "<<endl;
	if (isalpha ( 'A' ) ) 
		cout<<"Yes"<<endl;
	else
		cout<<" No " <<endl; 
	
	cout<<"checking isalpha for '?' "<<endl;
	if (isalpha('?') ) 
	 	cout<< " Yes "<<endl;
	else 
		cout<<" No "<<endl ; 
	
	cout<<"checking isalnum for '5' "<<endl;	
	if (isalnum('5')) 
	 	cout<<" Yes "<<endl ;
	else
	 	cout<<"No"<<endl;
	
	cout<<"checking isalnum for 'g' "<<endl; 	
	if (isalnum ('g')) 
		cout<<"Yes"<<endl;
	else
	 	cout<< "NO "<<endl ; 
	
	cout<<"checking islower for 'A' "<<endl; 	
	if (islower('A'))
	 	cout<<" Yes"<<endl;
	else 
	 	cout<< "No "<<endl ;
	
	cout<<"checking islower for 'a' "<<endl;	  
	if (islower('a'))
	 	cout<< "NO "<<endl;
	else
		cout<<"Yes"<<endl;
	
	cout<<"checking isupper for 'b' "<<endl;	
	if (isupper ('b'))
	 	cout<<" Yes "<<endl; 
	else
		cout<<"No"<<endl;
	
	cout<<"checking isupper for 'B' "<<endl;	
	if (isupper ('B'))
		cout<<"Yes"<<endl;
	else
		cout<<"No"<<endl;

	cout<<"checking isdigit for 'A' "<<endl;
	if (isdigit ( 'A' ) ) 
		cout<<"Yes"<<endl;
	else
		cout<<" No " <<endl; 
	
	cout<<"checking isdigit for '5' "<<endl;
	if (isdigit ( '5' ) ) 
		cout<<"Yes"<<endl;
	else
		cout<<" No " <<endl; 
	
	cout<<"checking ispunct for 'A' "<<endl;
	if (ispunct ( 'A' ) ) 
		cout<<"Yes"<<endl;
	else
		cout<<" No " <<endl; 
	
	cout<<"checking ispunct for '.' "<<endl;
	if (ispunct ( '.' ) ) 
		cout<<"Yes"<<endl;
	else
		cout<<" No " <<endl; 
	
	cout<<"checking ispace for ' ' "<<endl;
	if (isspace ( ' ' ) ) 
		cout<<"Yes"<<endl;
	else
		cout<<" No " <<endl; 
	
	cout<<"checking isspace for 'A' "<<endl;
	if (isspace ( 'A' ) ) 
		cout<<"Yes"<<endl;
	else
		cout<<" No " <<endl; 
 
	cout<<"conversion of lower to upper"<<endl;
	cout<<(char)(tolower('F'));
	cout<<endl<<"conversion of upper to lower"<<endl;
	cout<<(char)(toupper('a'))<<endl;
	
	getch();
	return 0;
	
	}
 
 