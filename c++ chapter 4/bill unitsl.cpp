#include<iostream>
using namespace std;
int main()
{
	int bill;
	cout<<"Enter your bill units";
	cin>>bill;
	
	if(bill>=1&&bill<=100)
	{
		int price=5;// it is called locial variable
		cout<<"you have to pay="<<bill*price;
	}
	else if (bill>=101&&bill<=200)
	{
		int price=10;
		cout<<"you have to pay="<<bill*price;
	}
	else{
		int price=15;
		cout<<"you have to pay="<<bill*price;
	}
}
