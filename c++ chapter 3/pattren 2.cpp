#include <iostream>
using namespace std;
int main()
{
	char c='*';
	for(int i=1; i<=5; i++)
	{
		for(int j=i; j<=5; j++)
		{
			cout<<c;
		}
		cout<<" "<<endl;
	}
}
