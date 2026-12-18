#include<iostream>
using namespace std;
int main()
{
  int x[3]={};
  cout<<x[0];
  
  for(int i=0;i<3;i++)
    cin>>x[i];
  for(int i=0;i<3;i++)
    cout<<x[i];

}

