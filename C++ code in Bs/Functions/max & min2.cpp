//Q: How to find max or min by using user define Function
#include<iostream>
using namespace std;
int max();//Function declearation
int min();//Function declearation
int avg();
int main()
{
	float a,b,c;
	cout<<"Enter 3 subj marks";
	cin>>a;
	cin>>b;
	cin>>c;
   max();//Function call
   min();//Function call
}

int max()//function defination
{
	int max=(a>b&&a>c)?a:(b>a&&b>c)?b:c;
	cout<<max;
}

int min()//function defination
{
    min=(a<b&&a<c)?a:(b<a&&b<c)?b:c;
	cout<<min;
}

int avg()
{
	int avg;
	avg=(a+b+c)/3;
	cout<<"Avager"<<avg;
}
