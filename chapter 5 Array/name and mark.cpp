#include <iostream>
using namespace std;
int main()
{
	int mark[5];
	string name[5];
	for(int i=0; i<5; i++)
	{
		cout<<"Enter the name"<<endl;
		cin>>name[i];
	}

	
	for(int i=0; i<5; i++)
	{
		cout<<"Enter any number:";
		cin>>mark[i];
	}
	
	
	for(int i=0; i<4; i++)
	{
	cout<<name[i]<<endl;
	cout<<mark[i]<<endl;
		}
		
	
/*	for(int i=0; i<5; i++)
	{
	cout<<mark[i]<<endl;
		}
*/
	
}
