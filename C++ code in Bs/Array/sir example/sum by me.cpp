#include<iostream>
using namespace std;
int main()
{
	int sum=0,ar[5];
	cout<<"Enter 5 integers";
	for(int i=0;i<5; i++)
	   cin>>ar[i];
	for(int i=0;i<5; i++)
	   sum=sum+ar[i];
	cout<<"sum"<<sum;
}
