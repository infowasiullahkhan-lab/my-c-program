#include<iostream>
using namespace std;
int main()
{
	string a;
	cout<<"Enter these color red,green,yellow";
	cin>>a;
	
	if(a=="red")
	{
		cout<<"Stop";
	}
	else if(a=="green")
	{
		cout<<"Go";
	}
	else if (a=="yellow")
	{
		cout<<"read to go";
	}
	else
	{
		cout<<"invalid color";
	}
}
