#include<iostream>
using namespace std;
int addition(int x,int y)
{
	int sum;
	sum=x+y;
	return sum;
}
int main()
{
		while(true)
	{
	
     int a,b,c;
	 cout<<"Enter two num: ";
	 cin>>a>>b;
	
	 c=addition(a,b);
	 cout<<"The sum of a and b is :"<<c;

     cout<<endl;
     cout<<endl;
	}

}
