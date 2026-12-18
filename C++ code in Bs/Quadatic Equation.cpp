#include<iostream>
#include<cmath>
using namespace std;
root1();
root2();
int main()
{
//	cout<<"Note: The data should be in simple from like in m,s,m/s"<<endl;
    cout<<"ax2+bx+c";
    cout<<"Quadatic Equation";
	cout<<"============================================================"<<endl;
	do
	{
	   int a,b,c;//main or Quadatic Equation variable
	   float x;
	   cout<<"Enter a =";
	   cin>>a;
	   cout<<"Enter b =";
	   cin>>b;
	   cout<<"Enter c =";
	   cin>>c;

       x=root1(),root2();
	   

	   
cout<<"==============================================";
cout<<endl;
}while(true);
}

first root()
{
	int s,dn,sr,n,r1;
	   s=(b*b);  //"s" stand for square
	   m=(4*a*c);  //"m" stand for multiple
	   sr=sqrt(s-m); //"sr" stand for square root
	   dn=(2*a);   //"dn" stand for denominator
	   n=-b+sr    //"n" stand for Nominator
	   r1=n/dn;
}
second root()
{
	 int s,dn,sr,n,r2;
	   s=(b*b);  //"s" stand for square
	   m=(4*a*c);  //"m" stand for multiple
	   sr=sqrt(s-m); //"sr" stand for square root
	   dn=(2*a);   //"dn" stand for denominator
	   n=-b-sr    //"n" stand for Nominator
	   r2=n/dn;
}
