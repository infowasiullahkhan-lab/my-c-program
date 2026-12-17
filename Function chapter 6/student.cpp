#include<iostream>
using namespace std;

void student(int x,string y,char z);

int main()
{
	while(true)
	{
	
	 int roll;
	 string name;
	 char grade;
	 cout<<"Enter your Roll No: \t";
	 cin>>roll;
	 cout<<"Enter your Name: \t";
	 cin>>name;
	 cout<<"Enter your Grade: \t";
	 cin>>grade;
	 student(roll,name,grade);
     cout<<endl;
     cout<<endl;
     
	}
}


void student(int x,string y,char z)
{
	cout<<"your Roll No: "<<x<<endl;
	cout<<"your Name: "<<y<<endl;
	cout<<"your Grade: "<<z<<endl;
}


