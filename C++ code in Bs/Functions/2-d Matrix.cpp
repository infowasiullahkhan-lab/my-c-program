//Q: How to find determinte of the Matrix by using array?
#include<iostream>
using namespace std;
int main()
{
	int array[2][2];
	int multi,multi2,determinte;
	cout<<"Enter value";
	for(int i=0;i<2;i++)
	   for(int j=0;j<2;j++)
	        cin>>array[i][j];
	        
	multi=(array[0][0]*array[1][1]);
	multi2=(array[0][1]*array[1][0]);
	
	determinte=multi-multi2;
	cout<<"Determinte"<<determinte;
}
