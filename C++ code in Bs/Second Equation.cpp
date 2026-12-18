#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	cout<<"Note: The data should be in simple from like in m,s,m/s"<<endl;
	cout<<"============================================================"<<endl;
	do
	{
	   float vi,t,a,s;
	   cout<<"Enter intinal velocity =";
	   cin>>vi;
	   cout<<"Enter time =";
	   cin>>t;
	   cout<<"Enter acceration =";
	   cin>>a;
	   cout<<"Enter Distance =";
	   cin>>s;
	
	   string r;
       cout<<"Enter requried =";
   	   cin>>r;
   	
   	if(r=="vi")
   	{
   	  vi=(s-a*t)/2;
		 cout<<"initinal velocity is ="<<vi<<"m/s";	
	}
	else if(r=="t")
   	{
   		t=(-vi+sqrt(vi*vi+2*a*s)/a);
		 cout<<"initinal velocity is ="<<vi<<"m/s";	
	}
	else if(r=="a")
   	{ 
   	   a=2*(s-vi*t)/(t*t);
		 cout<<"acceration is ="<<a<<"m/s2";	
	}
	else if(r=="s")
   	{
   		s=(vi*t)+1/2*(a*(t*t));
		 cout<<"Distance is ="<<s<<"m";	
	}
cout<<endl;
cout<<"==============================================";
cout<<endl;
}while(true);
}
