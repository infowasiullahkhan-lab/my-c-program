#include<iostream>
#include<string>
#include<string.h>
#include<cstring>
using namespace std;
int main()
{
 /* char y[]="pakistan";
  char x[20];
  
  strcpy(x,y);
  cout<<x;
*/
string x="welcome to pakistan";
  char y[30];
  
  strcpy(x,y); //copy to y,to 7 index,start from 0 index
  cout<<"x has"<<x;  
}
