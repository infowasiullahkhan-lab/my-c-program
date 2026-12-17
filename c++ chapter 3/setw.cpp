#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	int a=2,b=4,c=6;
	cout<<setw(8)<<"number"<<setw(10)<<"squre"<<endl;//setw is used for give space
	cout<<setw(8)<<"2"<<setw(10)<<a*a<<endl;
	cout<<setw(8)<<"4"<<setw(10)<<b*b<<endl;
	cout<<setw(8)<<"6"<<setw(10)<<c*c<<endl;
}
