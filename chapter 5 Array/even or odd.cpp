#include<iostream>
using namespace std;
int main()
{
	int num[5],even=0,odd=0;
	for(int i=0; i<5; i++)
	{
		cout<<"Enter any number";
		cin>>num[i];
		if(num[i]%2==0){
			cout<<even++;
		}
		else{
			cout<<odd++;
		}
	}
	
}
