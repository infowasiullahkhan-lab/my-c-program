//Q: How to find max by using user define Function
#include<iostream>
using namespace std;
int max();//Function declearation
int min();//Function declearation
int main()
{
   max();//Function call
}

int max()//function defination
{
    float a,b,c,max;
	cout<<"Enter 3 subj marks";
	cin>>a;
	cin>>b;
	cin>>c;
	max=(a>b&&a>c)?a:(b>a&&b>c)?b:c;
	cout<<max;
}
