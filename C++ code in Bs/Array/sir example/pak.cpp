//For loop to fill & print a 6-int array
#include <iostream>
using namespace std;
int main ( ) { 
	int r,c, ar[2][3];  //2rows and 3 Columns= 6 integer values
		
	// Read in 6 integers. 
	cout << "Enter 6 integers: "; 
	for(r = 0; r < 2; r++)
		 for(c = 0; c < 3; c++)
			cin >> ar[r][c];

	cout << endl;
 		
	// Display 6(2rows and 3 Columns ) integer elements entered in array ar[2][3].
	cout << "The integers are "; 
	for(r = 0; r < 2; r++)
		 for(c = 0; c < 3; c++)
			cout<< ar[r][c]<< "";
	cout << endl;
  return 0;   
}

