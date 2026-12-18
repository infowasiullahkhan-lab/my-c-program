#include<iostream>
using namespace std;
int main()
{
	float marks[3];//Array defination
	float obt,avg,per;
	cout<<"Enter 3 subj marks";
	
	for(int i=0;i<3;i++)
	   cin>>marks[i];
	for(int i=0;i<3;i++)
	{
//	   cout<<marks[i]<<endl;
	   obt+=marks[i];	
	}
	per=(obt/300)*100;
	avg=obt/3;
	cout<<"Obtain is"<<obt<<endl;
	cout<<"Persontage is"<<per<<endl;
	cout<<"Avarge is"<<avg<<endl;
	
	   

}
