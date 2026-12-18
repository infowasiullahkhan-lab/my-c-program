#include <iostream>
using namespace std;
int main()
{
	/*int x[5]={1,2,3,4,5};//array initialization
	cout<<x[2];
	
	int x[5];
	cout<<"Enter 5 sujbect marks";
	cin>>x[0];
	cin>>x[1];
	cin>>x[2];
	cin>>x[3];
	cin>>x[4];*/
	
	int x[5];
	int obt, per;
	cout<<"Enter 5 sujbect marks"<<endl;
	for(int i=0; i<5; i++)
	{
		cin>>x[i];
	}
	for(int i=0; i<5; i++)
	{
//		cout<<x[i];
		obt+=x[i];
	}
	per=obt*100/50;
	cout<<"Your obtain marks"<<obt<<endl;
	cout<<"Your persontage "<<per<<endl;
/*note:
     1).you should first initializated the "per" variable.
	2).otherwise it will display 0 on terminal
	3). write the operator and operant in proper order 
	e.g:
	    per=obt/50*100;==> is incorrect*/
	
	
}
