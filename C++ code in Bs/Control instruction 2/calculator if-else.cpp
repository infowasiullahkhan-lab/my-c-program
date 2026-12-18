#include<iostream>
using namespace std;
int main()
{
	char i='y';
	do
	{
	 int a,b,c;
	 cout<<"Enter 1 for add"<<endl;
	 cout<<"Enter 2 for sub"<<endl;
	 cout<<"Enter 3 for mult"<<endl;
	 cout<<"Enter 4 for divi"<<endl;
	 cin>>c;
	
	 cout<<"Enter num";
	 cin>>a;
	 cout<<"Enter num";
	 cin>>b;
	
	
		if(c==1)
		  cout<<"Sum is"<<a+b<<endl;
		else if(c==2)
		  cout<<"Sub is"<<a-b<<endl;
		else if(c==3)
		  cout<<"Mult is"<<a*b<<endl;
		else if(c==4)
		  cout<<"Divi is"<<a/b<<endl;
		else
		  cout<<"invalid num"<<endl;
		  
	    cout<<"Enter y to repeat";
	    cin>>i;
	}while(i=='y'||i=='Y');
	
}
