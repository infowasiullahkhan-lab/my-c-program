#include<iostream>
using namespace std;
int main()
{
	const float d=2.5;
	int a,b,c;
	cout<<"Enter your saving";
	cin>>a;
	
	b=a*d/100;
	c=a-b;
	cout<<"your saving="<<a<<endl;
	cout<<"the zakart you will pay="<<b<<endl;
	cout<<"after pay zakart"<<c;
}
