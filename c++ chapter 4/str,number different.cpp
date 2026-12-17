#include<iostream>
using namespace std;
int main()
{
	char a;
	cout<<"Enter character";
	cin>>a;
	
	if(a>='A'&&a<='Z')
	{
		cout<<"it is capital letter/uppercase";
	}else if(a>='a'&&a<='z')
	{
		cout<<"it is lowercase letter";
	}else if(a>='0'&&a<='9')
	{
		cout<<"it is Digit";
	}
	else{
		cout<<"it is special character";
	}
}
