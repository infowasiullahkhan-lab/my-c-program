//Q: How to find determinte of the Matrix by using array?
#include<iostream>
using namespace std;
int determinte(int x,int y,int a,int b);
int main()
{
	int array[2][2];
	int multi,multi2;
	cout<<"Enter value";
	for(int i=0;i<2;i++)
	   for(int j=0;j<2;j++)
	        cin>>array[i][j];
	cout<<determinte(array[0][0],array[0][1],array[1][0],array[1][1]);
	        
	/*multi=(array[0][0]*array[1][1]);
	multi2=(array[0][1]*array[1][0]);
	
	determinte=multi-multi2;
	cout<<"Determinte"<<determinte;*/
}
int determinte(int x,int y,int a,int b)
{
	int multi,multi2,determinte; 
	multi=(x*y);
	multi2=(a*b);
	
	determinte=multi-multi2;
	cout<<"Determinte"<<determinte;
}
