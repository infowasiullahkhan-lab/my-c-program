#include<iostream>
using namespace std;
int main()
{
	string name;
	int salary;
	cout<<"Enter your name";
	cin>>name;
	cout<<"Enter your salary";
	cin>>salary;
	
	if (salary>=5000&&salary<10000)
	{
		int remaing,tax=salary*2/100;
		remaing=salary-tax;
		cout<<"you have to pay 2% tax"<<endl;
		cout<<"which is "<<tax<<".Rs"<<endl;	
		cout<<"after pay tax="<<remaing<<".Rs";	
	}
	else if (salary>=10000&&salary<=20000)
	{
		int remaing, tax=salary*5/100;
		remaing=salary-tax;
		cout<<"you have to pay 5% tax"<<endl;
		cout<<"which is "<<tax<<".Rs"<<endl;	
		cout<<"after pay tax="<<remaing<<".Rs";	
	}
    else if (salary>20000)
	{
		int remaing, tax=salary*10/100;
		remaing=salary-tax;
		cout<<"you have to pay 10% tax"<<endl;
	    cout<<"which is "<<tax<<".Rs"<<endl;	
		cout<<"after pay tax="<<remaing<<".Rs";	
	}
    else 
	{ cout<<"No tax";
	}

}
