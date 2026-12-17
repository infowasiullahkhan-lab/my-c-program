#include<iostream>
using namespace std;

int calculator(int x,int y,char op);

int main()
{
	while(true)
	{
		int a,b;
	 char c;
	 cout<<"Enter operator: "<<endl;
	 cin>>c;
	 cout<<"Enter first num: "<<endl;
	 cin>>a;
     cout<<"Enter Second num: "<<endl;
	 cin>>b;
	
	 calculator(a,b,c);//It is called passing value
     cout<<endl;
     cout<<endl;
    }
}

int calculator(int x,int y,char op)
{
	if (op=='+')
	{
		cout<<"The sum is :"<<x+y;
	}
	else if (op=='-')
	{
		cout<<"The subst is :"<<x-y;
	}
	else if (op=='*')
	{
		cout<<"The Multiple is :"<<x*y;
	}
	else if (op=='/')
	{
		cout<<"The Divi is :"<<x/y;
	}
	else 
	{
		cout<<"Incorrect Operator :";
	}
}
