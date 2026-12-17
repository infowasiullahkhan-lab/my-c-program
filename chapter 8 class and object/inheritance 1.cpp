#include<iostream>
using namespace std;
class father   //bass class,parent class,super class
{
	public://Access specifer
		int x=100;//data member
	
};
class son:public father
{
	public://Access specifer
		int y=200;//data member
};

int main()
{
	son s;
	cout<<"X="<<s.x;
	cout<<"Y="<<s.y;	
}
