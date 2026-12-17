#include<iostream>
using namespace std;
int main()
{
	int a,b,c;
	cout<<"Enter three number";
	cin>>a>>b>>c;
	
	if(a>b&&a>c)
      {
      	cout<<"A is the greater number"<<a;
	  }
	  else if(b>a&&b>c)
	  {
	  	cout<<"B is the greater number"<<b;
	  }
	  else
       { 
       cout <<"C is the greater number"<<c;
	   }

}
