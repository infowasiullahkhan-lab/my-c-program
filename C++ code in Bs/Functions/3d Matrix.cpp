//Q: How to find determinte of the Matrix by using array?
#include<iostream>
using namespace std;
int main()
{
	int array[3][3];
	int mult1,mult2,mult3,mult4,mult5,mult6,determinte;
	cout<<"Enter value";
	for(int i=0;i<3;i++)
	   for(int j=0;j<3;j++)
	        cin>>array[i][j];
	        
	mult1=(array[1][1]*array[2][2])-(array[2][1]*array[1][2]);
	mult2=(array[1][0]*array[2][2])-(array[2][0]*array[1][2]);
	mult3=(array[1][0]*array[2][1])-(array[2][0]*array[1][1]);
	
	mult4=array[0][0]*mult1;
	mult5=array[0][1]*mult2;
	mult6=array[0][2]*mult3;
	determinte=mult4-mult5+mult6;
	cout<<"Determinte"<<determinte;
}
