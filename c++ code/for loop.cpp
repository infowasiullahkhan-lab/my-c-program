#include<iostream>
using namespace std;
int main()
{
	int sub[3],obt=0,avg,per;
	for(int i=0; i<3; i++)
	{
		cout<<"enter 3 subj mark";
		cin>>sub[i];
		obt+=sub[i];
	}
	avg=obt/3;
	per=obt/30*100;
	for(int i=0; i<3; i++)
	{
		cout<<sub[i]<<endl;
	}

		cout<<"your have obtain"<<obt<<endl;
		cout<<"your persontage is"<<per<<endl;
		cout<<"avger is"<<avg<<endl;
}
