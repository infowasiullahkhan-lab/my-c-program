#include<iostream>
using namespace std;
int main()
{
	int mark[5],obt=0;
	for(int i=0; i<5; i++)
	{
		cout<<"your mark in every subject:";
		cin>>mark[i];
		obt+=mark[i];
	}
	cout<<obt<<endl;
	cout<<"presontage"<<obt/50*100;
	
	
}
