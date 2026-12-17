/*Q: write a program to find the average taking input for the user use user-define function*/
#include<iostream>
using namespace std;
int avg(int x,int y,int z);//Declaration of funtion
int main()
{
	while(true)
	{
	
	 int a,b,c,d;
	 cout<<"Enter marks of three subj: "<<endl;
	 cin>>a>>b>>c;
	 d=avg(a,b,c);
	 cout<<"The average is :"<<d;
	 cout<<endl;
	 cout<<endl;
	}
}
int avg(int x, int y ,int z)
{
	int avg,sum;//Defion of funtion
	sum=x+y+z;
	avg=sum/3;
	return avg;
}
