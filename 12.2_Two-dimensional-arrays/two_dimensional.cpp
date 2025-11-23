#include <iostream> //Includes the iostream library
#include <string> //Includes the string library 
#include <iomanip> 
#include <fstream>
using namespace std;
int main()  //the main function 
{
	float myarray[3][3] = { {2.5, 10.11, 3.8} ,{ 0.5,2.11,3.4}, { 6.4,5.6,6.3 } }; 
	float sum = 0;
	for (int row = 0; row <4 ; row++) 
	{
		for (int col = 0; col < 3; col++) 
		{ 
			if (col == 0)
			{ 
				sum = myarray[row][col] + sum;
			}
			cout << myarray[row][col] << " " << endl;
		}
		cout << endl;
	} 
	cout << "The sum of the first column is " << sum << endl; 
	system("pause");  //Prevents the console from closing on exit.  
	return 0;  //Returns whatever is defined by the function return type

} //End of main