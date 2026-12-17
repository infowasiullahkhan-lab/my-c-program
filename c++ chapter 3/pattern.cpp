#include <iostream>
using namespace std;
int main()
{
	char c='*';
	for(int i=5; i>=0; i--)
	{
		for(int j=i; j>=0; j--)
		{
			cout<<c;
		}
		cout<<" "<<endl;
	}
}
