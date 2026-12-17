#include<iostream>
using namespace std;
int main()
{
	string x;
	cout<<"Enter password";
	cin>> x;
    
    if(x.length()==8)
	{
    	cout<<"Password accessed";
    }
    else 
	{
    	cout<<"Error!";
	}
}
