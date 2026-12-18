#include<iostream>
using namespace std;
int main()
{
     int index,ar[10];
     int sum=0;
     cout<<"Enter 10 integers:";
     for(index=0; index<10; index++)
        cin>>ar[index];
        cout<<endl; 
        cout<<"The integers are";
    for(index=0;index<10;index++)
        sum=sum+ar[index];
        
	cout<<"sum"<<sum;

}
