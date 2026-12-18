#include<iostream>
using namespace std;

int speed();
int acceration();
int force();
int main()
{
    char x;
			
  do{
  	   char choice;
       cout<<"Enter v for speed"<<endl;	
       cout<<"Enter a for acceration"<<endl;	
       cout<<"Enter f for force"<<endl;
       cin>>choice;
  
       switch(choice)
       {
  	     case 'v':speed();break;
  	     case 'a':acceration();break;
  	     case 'f':force();break;
        }
    cout<<endl;
    cout<<"Enter y to reperate";
	cin>>x;
	cout<<endl;
	cout<<"===============================";
	cout<<endl;
	
	}while(x=='y');
     
}

int speed()
{
	float v,d,t;
	cout<<"Enter distance =";
	cin>>d;
	cout<<"Enter time =";
	cin>>t;
	v=d/t;
	cout<<"speed is ="<<v<<"m/s";
}
int acceration()
{
	float v,t,a;
	cout<<"Enter velocity =";
	cin>>v;
	cout<<"Enter time =";
	cin>>t;
	a=v/t;
	cout<<"acceraton is ="<<a<<"m/s";
}
int force()
{
	float f,a,m;
	cout<<"Enter acceration =";
	cin>>a;
	cout<<"Enter mass =";
	cin>>m;
	f=m*a;
	cout<<"Force is ="<<f<<"N";
}
