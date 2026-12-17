#include<iostream>
using namespace std;
int main()
{
	int a,b;
	char op;
	cout<<"enter num1"<<endl;
	cin>>a;
	cout<<"enter num2"<<endl;
	cin>>b;
	cout<<"enter operator"<<endl;
	cin>>op;
	
	if(op=='+')
	{
		cout<<"The sum is"<<a+b;
	}
	else if(op=='-')
	{
		cout<<"The sub is"<<a-b;
	}
    else if(op=='*')
	{
		cout<<"The mult is"<<a*b;
	}
    else if(op=='/')
	{
		cout<<"The div is"<<a/b;
	}
    else
    {
    	cout<<"Invalid opreator";
	}
}
