#include<iostream>
using namespace std;
int main()
{
	int a;
	cout<<"enter your marks";
	cin>>a;
	
	if (a>=90)
	{
		cout<<"Grade A+";
	}
	else if(a>=80)
	{
		cout<<"Grade A";
	}
    else if(a>=70)
	{
		cout<<"Grade B";
	}
    else if(a>=60)
	{
		cout<<"Grade C";
	}
    else if(a>=50)
	{
		cout<<"your are pass";
	}
    else{
    	cout<<"your are fail";
	}



}
