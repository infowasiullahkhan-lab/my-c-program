#include<iostream>
using namespace std;
int nature(int x){
	if(x%2==0)
	{
		cout<<"The num is Even: ";
	}
	else
	{
		cout<<"The num is odd: ";
	}
}


int main()
{
  while(true)
  {
	 int a;
	 cout<<"Enter any num:";
	 cin>>a;	
	 nature(a);
	 cout<<endl;
	 cout<<endl;
	}
}
