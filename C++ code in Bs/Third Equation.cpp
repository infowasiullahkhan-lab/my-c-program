#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	cout<<"Note: The data should be in simple from like in m,s,m/s"<<endl;
	cout<<"============================================================"<<endl;
	do
	{
	   float vf,vi,a,s;
	   cout<<"Enter intinal velocity =";
	   cin>>vi;
	   cout<<"Enter final velocity =";
	   cin>>vf;
	   cout<<"Enter acceration =";
	   cin>>a;
	   cout<<"Enter Distance =";
	   cin>>s;
	
	   string r;
       cout<<"Enter requried =";
   	   cin>>r;
   	
   	if(r=="vf")
   	{
   	  vf=sqrt((vi*vi)+2*a*s);
		 cout<<"final velocity is ="<<vf<<"m/s";	
	}
	else if(r=="vi")
   	{
   		vi=sqrt((vf*vf)-2*a*s);
		 cout<<"initinal velocity is ="<<vi<<"m/s";	
	}
	else if(r=="a")
   	{ 
   	   float x,y,z;
   		x=(vf*vf);
   		y=(vi*vi);
   		z=2*s;
   		a=((x-y)/z);
//       a=((vf*vf)-(vi*vi))/2*s;
		 cout<<"acceration is ="<<a<<"m/s2";	
	}
	else if(r=="s")
   	{
   		float x,y,z;
   		x=(vf*vf);
   		y=(vi*vi);
   		z=2*a;
   		s=((x-y)/z);
   		//       s=((vf*vf)-(vi*vi))/2*a;
		 cout<<"Distance is ="<<s<<"m";	
	}
cout<<endl;
cout<<"==============================================";
cout<<endl;
}while(true);
}
