#include<iostream>
#include<string.h>
#include<cstring>
#include<string>
using namespace std;
int main()
{
	string x="wasi";
	string y="khan";
	string z;
	cout<<x<<"\t"<<y<<endl;
	cout<<"_______________";
     
    swap(y,z);
    swap(x,y);
    swap(z,x);
     
     cout<<x<<"\t"<<y;	
}
/*	char x[]="wasi";
	char y[]="khan";
	char z[30];
	cout<<x<<"\t"<<y<<endl;
	cout<<"_______________";
	
	strcpy(y,z);
	strcpy(x,y);
	strcpy(z,x);
	cout<<x<<"\t"<<y;*/

