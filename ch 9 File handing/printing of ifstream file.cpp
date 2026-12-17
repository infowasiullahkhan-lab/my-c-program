#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	ifstream file("ifstream.txt",ios::in);
	char name[50],post[30],salary[30];
    while(!file.eof())
    {
      file>>name>>post>>salary;
	  cout<<name<<" "<<" "<<post<<" "<<salary<<endl;
	}	
	file.close();
	
}
