#include<iostream>
using namespace std;
int sum(int a,int b=0,int c=0,int d=0)
{
	return a+b+c+d;
}
int main()
{
	int x,y,z,j;
	sum(x,y,z,j);
	
	cout<<sum(10)<<endl;
	cout<<sum(20,30)<<endl;
	cout<<sum(50,60,80)<<endl;
	cout<<sum(100,50,10,20)<<endl;
	
}
