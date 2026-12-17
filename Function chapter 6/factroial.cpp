#include<iostream>
using namespace std;
int main()
{
	while(true)
	{
	
	 int x,factorial=1;
	 cout<<"Enter num to find !";
	 cin>>x;
	    for(int a=1;a<=x;a++)
		{
           factorial=factorial*a;
		}
        cout<<"Factorial of Given Number is ="<<factorial<<endl;
    }

//         return 0;

}
