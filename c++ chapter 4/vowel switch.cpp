#include <iostream>
using namespace std;
int main()
{
	char x;
	cout<<"Enter vowel";
	cin>>x;
	
	switch (x)
	{
	
	case'a':case'e':case'i':case'o':case'u':
	case'A':case'E':case'I':case'O':case'U':
    cout<<"it is vowel";
    break;
    default:
    
	cout<<"it is consonte";
  }
}
