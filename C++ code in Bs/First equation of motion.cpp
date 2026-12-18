#include<iostream>
using namespace std;
int main()
{
	cout<<"Note: The data should be in simple from like in m,s,m/s"<<endl;
	cout<<"============================================================"<<endl;
	do
	{
	   float vf,vi,a,t;
	   cout<<"Enter intinal velocity =";
	   cin>>vi;
	   cout<<"Enter final velocity =";
	   cin>>vf;
	   cout<<"Enter acceration =";
	   cin>>a;
	   cout<<"Enter time =";
	   cin>>t;
	
	   string r;
       cout<<"Enter requried =";
   	   cin>>r;
   	
   	if(r=="vf")
   	{
//   		vf=0;
   	  vf=vi+a*t;
		 cout<<"final velocity is ="<<vf<<"m/s";	
	}
	else if(r=="vi")
   	{
//   		vi=0;
   	  vi=vf-a*t;
		 cout<<"initinal velocity is ="<<vi<<"m/s";	
	}
	else if(r=="a")
   	{ 
//   	    a=0;
   	  a=(vf-vi)/t;
		 cout<<"acceration is ="<<a<<"m/s2";	
	}
	else if(r=="t")
   	{
//   		t=0;
   	  t=(vf-vi)/a;
		 cout<<"time is ="<<t<<"s";	
	}
cout<<endl;
cout<<"==============================================";
cout<<endl;
}while(true);
}
