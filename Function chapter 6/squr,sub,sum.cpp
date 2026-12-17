#include<iostream>
using namespace std;
sum() 
{
	int x,y,z;
	cout<<"Enter first num: ";
	cin>>x;
	cout<<"Enter second num: ";
	cin>>y;
	z=x+y;
	cout<<"sum of num: "<<z;
}

sub() 
{
	int x,y,z;
	cout<<"Enter first num: ";
	cin>>x;
	cout<<"Enter second num: ";
	cin>>y;
	z=x-y;
	cout<<"subtraction of num: "<<z;
}
divi() 
{
	int x,y,z;
	cout<<"Enter first num: ";
	cin>>x;
	cout<<"Enter second num: ";
	cin>>y;
	z=x/y;
	cout<<"divide of num: "<<z;
}
mult() 
{
	int x,y,z;
	cout<<"Enter first num: ";
	cin>>x;
	cout<<"Enter second num: ";
	cin>>y;
	z=x*y;
	cout<<"multiple of num: "<<z;
}


squr() 
{
	int x,z;
	cout<<"Enter first num: ";
	cin>>x;
	z=x*x;
	cout<<"square of num: "<<z;
}



int main()
{
	while(true)
	{
	
	 int x;
	 cout<<"For addition press 1: "<<endl;
	 cout<<"For subtraction press 2: "<<endl;
	 cout<<"For multplcation press 3: "<<endl;
	 cout<<"For divide press 4: "<<endl;
	 cout<<"For square press : 5"<<endl;

	 cin>>x; 
	 if(x==1)
	 {
		sum();
	 } 
     else if(x==2)
	 {
		sub();
	 }
	 else if(x==3)
	 {
		divi();
	 }
	 else if(x==4)
	 {
		mult();
	 }
	 else if(x==5)  
	   {
		  squr();
 	    }
 	    else  
	   {
		  cout<<"Invalid number";
 	    }
 	    cout<<endl;
 	    cout<<endl;

    }
}
