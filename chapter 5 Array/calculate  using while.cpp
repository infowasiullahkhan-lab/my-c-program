#include<iostream>
using namespace std;
int main()
{
	while(true){
	
	
	cout<<"For Add +"<<endl;
	cout<<"For sub -"<<endl;
	cout<<"For mult *"<<endl;
	cout<<"For divi /"<<endl;
	 
	cout<<"enter operator";
	char op;
	cin>>op;
	
	int a,b;
	cout<<"Enter first num";
	cin>>a;
	cout<<"Enter first num";
    cin>>b;
    
    int x;
	

	if(op=='+')
	{
		cout<<"Addition"<<a+b;
	}
	if(op=='-')
	{
		cout<<"subtration"<<a-b;
	}
    if(op=='*')
	{
		cout<<"Multiplcation"<<a*b;
	}
    if(op=='/')
	{
		cout<<"divi"<<a/b;
	}
	
	cout<<endl;	   
	cout<<endl;	   
	cout<<endl;	   
    }
 
}
