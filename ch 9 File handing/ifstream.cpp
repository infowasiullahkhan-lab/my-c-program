#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	ifstream file("ifstream.txt",ios::in);
	char name[50],post[30],salary[30];
    for(int i=1;i<=5; i++)
    {
      file>>name>>post>>salary;
	  cout<<name<<" "<<" "<<post<<" "<<salary<<endl;
	}
//	OR
//	file>>name>>post>>salary;
//	cout<<name<<post<<salary;
	
	file.close();
	
}
