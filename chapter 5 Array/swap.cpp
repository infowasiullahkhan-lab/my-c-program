#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	string fname="wasi";
	string lname="khan";
	
	cout<<fname<<"\t"<<lname<<endl;
	cout<<"_______________"<<endl;

	fname.swap(lname);
    cout<<fname<<"\t"<<lname;
    
//    swap(fname,lname)

}
