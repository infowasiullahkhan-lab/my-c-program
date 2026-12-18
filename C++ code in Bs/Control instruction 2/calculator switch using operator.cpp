#include <iostream>
using namespace std;
int main()
{
	char i;
	do
	{
		int a,b;
	 char c;
	 cout<<"Enter + for add"<<endl;
	 cout<<"Enter - for sub"<<endl;
	 cout<<"Enter * for mult"<<endl;
	 cout<<"Enter / for divi"<<endl;
	 cin>>c;
	
	 cout<<"Enter num";
	 cin>>a;
	
	 cout<<"Enter num";
	 cin>>b;
	
	 switch(c)
	 {
		case '+': cout<<"sum ="<<a+b; break;
		case '-': cout<<"sub ="<<a-b; break;
		case '*': cout<<"mult ="<<a*b; break;
		case '/': cout<<"divi ="<<a/b; break;
		default:
			cout<<"invalid operator";
	 }
	 cout<<endl;
	 cout<<"Enter y to repeat";
	    cin>>i;

	}while(i=='y'||i=='Y');
}
