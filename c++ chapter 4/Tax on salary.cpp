#include<iostream>
using namespace std;
int main()
{
	int a;string b;
	cout<<"Enter your name"<<endl;
	cin>>b;
	cout<<"Enter your salary";
	cin>>a;
	
	if (a>5000&&a<=10000)
	{
		cout<<"you have to pay 2% tax"<<endl;
		cout<<"which is "<<a*2/100;
	}
	else if(a>10000&&a<=20000)
	{
		cout<<"you have to pay 5% tax"<<endl;
		cout<<"which is "<<a*5/100;
	}
	else if(a>20000)
	{
		cout<<"your have to pay 10% tax"<<endl;
		cout<<"which is "<<a*10/100;
	}
	else{
		cout<<"No Tax";
	}
}
