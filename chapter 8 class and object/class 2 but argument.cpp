#include<iostream>
using namespace std;
class marks  //it is called class
{
	private:
		int phy,com,math;
	public:
		void input(int x, int y, int z)
		{
			phy=x;
			com=y;
			math=z;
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
	int a,b,c;
	marks x;
	cout<<"Enter marks of first"<<endl;
	cin>>a;
	cout<<"Enter marks of second"<<endl;
	cin>>b;
	cout<<"Enter marks of third"<<endl;
	cin>>c;
	x.input(a,b,c);
	cout<<"The sum of all subject "<<x.sum()<<endl;
	cout<<"The avg of all subject "<<x.avg();
}
