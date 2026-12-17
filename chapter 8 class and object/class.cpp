#include<iostream>
using namespace std;
class marks  //it is called class
{
	private:
		int phy,com,math;
	public:
		void input()
		{
			cout<<"Enter 3 subject marks"<<endl;
			cin>>phy>>com>>math;
		}
		int sum()
		{
			return phy+com+math;
		}
		int avg()
		{
			return (phy+com+math)/3;
		}
};

int main()
{
	marks a;//the a is object
	a.input();
	cout<<"The sum of all subject "<<a.sum()<<endl;
	cout<<"The avg of all subject "<<a.avg();
}
