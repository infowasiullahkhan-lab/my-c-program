#include<iostream>
#include<string>
#include<string.h>
#include<cstring>
using namespace std;
int main()
{
//	char fname[]="wasi";
	char fname[10];
	cout<<"Enter your fast name;";
	cin>>fname;
//	char lname[]="ullah";
	char lname[10];
	cout<<"Enter your last name;";
	cin>>lname;

	strcat(fname,lname);
	cout<<fname;
}
