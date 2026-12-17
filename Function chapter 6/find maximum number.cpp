/*Q: write a progarm to find the maxmium number taking input for user and use user-define function*/
#include<iostream>
using namespace std;

int max(int x,int y,int z);
int main ()
{
	
	while(true)
	{
     int x,y,z;
     cout<<"Enter three num: ";
     cin>>x>>y>>z;
     max(x,y,z);
	 cout<<endl;	
	 cout<<endl;	
    }
}
int max(int a,int b,int c)
{
 	if(a>b)
	{
		if(a>c)
		{
		cout<<"The maximum num is: a "<<a;
		}
	}
	if(b>a)
	{
		if(b>c)
		{
		    cout<<"The maximum num is: b "<<b;
		}
		
	}
	if(c>a)
	{
		if(c>b)
		{
		 cout<<"The maximum num is: c "<<c;
	    }

	}
}

