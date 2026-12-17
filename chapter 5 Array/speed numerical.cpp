#include<iostream>
using namespace std;
int main()
{
	while(true)
	{
	
	char r;
	cout<<"v,t,d"<<endl;
	cout<<"Enter Requried: ";
	cin>>r;
	
	
	if(r=='v')
	{
		float d,t,v;
		cout<<"Enter distance: ";
		cin>>d;
		cout<<"Enter time: ";
		cin>>t;
		v=d/t;
		cout<<"Speed is :"<<v<<"m/s";
	
	}
	 else if(r=='d')
	{
		float v,t,d;
		cout<<"Enter velocity: ";
		cin>>v;
		cout<<"Enter time: ";
		cin>>t;
		d=v*t;
        cout<<"Distance is :"<<d<<"m";		
	}
	
	else if(r=='t')
	{
		int d,v,t;
		cout<<"Enter distance: ";
		cin>>d;
		cout<<"Enter velocity: ";
		cin>>v;
		t=d/v;
        cout<<"Time is :"<<t<<"s";		
	}
	else{
		cout<<"Invalid Requried: ";
	}
  cout<<endl;
  cout<<endl;
}
}
