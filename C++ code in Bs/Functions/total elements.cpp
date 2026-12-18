//Q: How to find sum,sub,mul,divi of undefine element
#include<iostream>
using namespace std;
int sum();
int main()
{
	int choice;
	cout<<"Enter 1 for sum"; 
	cout<<"Enter 2 for sub"; 
	cout<<"Enter 3 for mul"; 
	cout<<"Enter 4 for divi"; 
	cout<<"all value";
	cin>>choice;
	int size_of_array;
	cout<<"Enter num of elements";
	cin>>size_of_array; 
	int list[size_of_array];
	if(choice==1)
	  sum();
}
int sum()
{
	int total;
	for(int i=0;i<7;i++)
	{
		total+=list[i];
	}
	cout<<"Sum of arry elements"<<total;
}
