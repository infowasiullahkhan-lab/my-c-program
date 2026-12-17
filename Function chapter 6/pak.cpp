#include<iostream>
using namespace std;
int data(string x,char y, int z);
int data(int z,char y, string x);
int main()
{
	int a;
    char b;
    string c;
    cout<<"Enter name"<<endl;
    cin>>c;
    cout<<"Enter Grade"<<endl;
    cin>>b;
    cout<<"Enter marks"<<endl;
    cin>>a;
    
    cout<<data(c,b,a)<<endl;
    cout<<data(a,b,c)<<endl;
}

int data(string x,char y, int z)
{
	cout<<"Your name is "<<x;
	cout<<"Your Grade is "<<y;
	cout<<"Your marks is "<<z;
}


int data(int z,char y, string x)
{
  cout<<"Your marks is "<<z;
  cout<<"Your Grade is "<<y;
  cout<<"Your name is "<<x;
	
}
