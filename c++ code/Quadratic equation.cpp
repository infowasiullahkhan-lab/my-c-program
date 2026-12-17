#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float a,b,c,x1,x2,d,real,imaginary;
	cout<<"Quadratic Equation :ax^2+bx+c";
	cout<<"Enter coefficient of a: "<<endl;
	cin>>a;
	
	cout<<"Enter coefficient of b: "<<endl;
	cin>>b;
	
	cout<<"Enter coefficient of c: "<<endl;
	cin>>c;
	 
	d=b*b-4*a*c;
	if(d>0)
	{
		cout<<"Roots are real and distinct";
		x1=(-b+sqrt(d)/2*a);
		x2=(-b-sqrt(d)/2*a);
		cout<<"n x 1="<<x1;
		cout<<"n\n x 2="<<x2;
	}
	else if(d==0)
	{
		cout<<"Roots are real and same";
		x1=(-b+sqrt(d)/2*a);
		cout<<"n x 1="<<x1;
		cout<<"\n x 2="<<x2;
	} 
	else
	{
		cout<<"Roots are complex and distinct";
		real=(-b/2*a);
		imaginary=(sqrt(-d)/2*a);
		cout<<"n x 1="<<real<<"+"<<imaginary<<"i";
		cout<<"\n x 2="<<real<<"-"<<imaginary<<"i";;
	}


	
}
