#include<iostream>
using namespace std;
squr() 
{
	int x,z;
	cout<<"Enter a number: ";
	cin>>x;
	z=x*x;
	cout<<"square of num: "<<z;
}



int arithematic()	
{
	int x,y;
	char op;
	cout<<"Enter operator: "<<endl;
	cin>>op;
	cout<<"Enter first num: "<<endl;
	cin>>x;
    cout<<"Enter Second num: "<<endl;
	cin>>y;

	
	if (op=='+')
	{
		cout<<"The sum is :"<<x+y;
	}
	else if (op=='-')
	{
		cout<<"The subst is :"<<x-y;
	}
	else if (op=='*')
	{
		cout<<"The Multiple is :"<<x*y;
	}
	else if (op=='/')
	{
		cout<<"The Divi is :"<<x/y;
	}
	else 
	{
		cout<<"Incorrect Operator :";
	}
}



int max()
{
    int a,b,c;
    cout<<"Enter three num: ";
    cin>>a>>b>>c;
 
	
	if(a>b)
	{
		if(a>c)
		{
		cout<<"The maximum num is: a "<<a;
		}
	}
	if(b>a)
	{
		if(b>c)
		{
		    cout<<"The maximum num is: b "<<b;
		}
		
	}
	if(c>a)
	{
		if(c>b)
		{
		 cout<<"The maximum num is: c "<<c;
	    }

	}
}




int min()
{
    int a,b,c;
    cout<<"Enter three num: ";
    cin>>a>>b>>c;
 
	
	if(a<b)
	{
		if(a<c)
		{
		cout<<"The minimum num is: a "<<a;
		}
	}
	if(b<a)
	{
		if(b<c)
		{
		    cout<<"The minimum num is: b "<<b;
		}
		
	}
	if(c<a)
	{
		if(c<b)
		{
		 cout<<"The minimum num is: c "<<c;
	    }

	}
}




nature(){
	
	int x;
	cout<<"Enter any num:";
	cin>>x;


	if(x%2==0)
	{
		cout<<"The num is Even: ";
	}
	else
	{
		cout<<"The num is Odd: ";
	}
}




int multiple_with_ten()
{
	int x;
	cout<<"Enter any num: ";
	cin>>x;
	
	cout<<"The num became :"<<x*10;
}


int table()
{
	int x;
	cout<<"Enter a num: ";
	cin>>x;
	for(int i=1; i<=10; i++)
	{	
		cout<<x<<"x"<<i<<"="<<x*i<<endl;
	}
}



int factorial()
{
		int x,factorial=1;
	cout<<"Enter num to find !";
	cin>>x;
	    for(int a=1;a<=x;a++)
            factorial=factorial*a;
    cout<<"Factorial of Given Number is ="<<factorial<<endl;
}



int main()
{
	while(true)
	{
		
	int a;
	cout<<"press 1 for finding square :"<<endl;
	cout<<"press 2 for arithematic opreation :"<<endl;
	cout<<"press 3 for Greater value :"<<endl;
	cout<<"press 4 for less value :"<<endl;
	cout<<"press 5 for finding Natural of num :"<<endl;
	cout<<"press 6 for multiple with 10:"<<endl;
	cout<<"press 7 for finding the table :"<<endl;
	cout<<"press 8 for finding the factorial :"<<endl;
	cout<<"Enter any num:";
	cin>>a;
	
	if(a==1)
	{
		squr();
	}
	else if(a==2)
	{
		arithematic();
	}
	else if(a==3)
	{
		 max();
	}
	else if(a==4)
	{
		 min();
	}

    else if(a==5)
	{
		 nature();
	}
    else if(a==6)
	{
		multiple_with_ten();
	}
	else if(a==7)
	{
		table();
		 
	}
	else if(a==8)
	{
		 factorial();
	}
	else{
		cout<<"Invailed number";
	}
	cout<<endl;
	cout<<endl;
	cout<<endl;
}
}
