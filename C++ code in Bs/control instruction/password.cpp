#include<iostream>
using namespace std;
int main()
{
	string usern,pasw;
	cout<<"using name";
	cin>>usern;
	cout<<"password";
	cin>>pasw;
	
	if(usern=="wasi"&&pasw=="12345")
	    cout<<"Login successfuly";
	else
	  cout<<"invalid username or password";
}
