#include<iostream>
using namespace std;
int main()
{
	int x;
	cout<<"Enter the year";
	cin>>x;
	
	if ((x%4==0))//we can also used the condition to the addition "&&(x%100!=0)&&(x%400==0)" 
	{
		cout<<"leap year";
	}
	else
	{
		cout<<"Not leap year";
	}
}
