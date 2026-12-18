#include<iostream>
using namespace std;
int sum(int,int);//function prototype' 
int main()
{
	int x,y;
	cout<<"Enter two value";
	cin>>x>>y;
	cout<<"sum of x & y is"<<sum(x,y);//passing value by value
}
int sum(int x,int y)
{
	return(x+y);
}
