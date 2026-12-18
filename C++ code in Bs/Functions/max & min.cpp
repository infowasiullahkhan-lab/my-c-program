#include<iostream>
using namespace std;
int max();//Function declearation
int min();//Function declearation
int main()
{
	float marks[3];
	cout<<"Enter 3 subj marks";
	for(int i=0;i<3;i++)
	   cin>>marks[i];
	max();//Function call
}

int max()
{
	float max,marks[3];
	max=marks[0]>marks[1]&&marks[0]>marks[2]?marks[0]:marks[1]>marks[0]&&marks[1]>marks[2]?marks[1]:marks[2];
	cout<<max;
}
