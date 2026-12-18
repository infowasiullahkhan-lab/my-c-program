//Q:How to take array by using for loop
#include <iostream>
using namespace std;
int main ( )
{ 
   int index, ar[10];  // array for 10 integers 
		
		// Read in 10 integers. 
   cout << "Enter 10 integers: "; 
		for(index = 0; index < 10; index ++)
			cin >> ar[index];

		cout << endl;
 		
		// Display 10 integer elements entered in array ar[].
		cout << "The integers are "; 
		for(index = 0; index < 10; index ++)
	 		cout << ar[index] << " ";

		cout << endl;
   return 0;   
}

