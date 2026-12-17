#include<iostream>
using namespace std;
int result(int a,int b);//Declaration of funtion

int main()
{
	while(true)
	{
	
	 int x,y,r,q;
	 cout<<"Enter two num: ";
	 cin>>x>>y;
	
	 result(x,y);
	 cout<<"The reminder is :"<<r<<endl;
	 cout<<"The Quotiant is :"<<q;	
	 cout<<endl;
	 cout<<endl;
    }
}

/*in the start of the funtion "int" represent return function and then their is function name which
is result in the example and in tne breakets their is parameters*/
int result(int a,int b)//initialization of funtion
{
	
	int r,q;//Defion of funtion
	r=a%b;
	q=a/b;
	return r,q;
	
}

