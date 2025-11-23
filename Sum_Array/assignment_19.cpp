#include <iostream> //Includes the iostream library
#include <string> //Includes the string library 
#include <iomanip> 
#include <fstream>
using namespace std;  
int main()  //the main function 
{  
	int x[10];
	int sum = 0; 
	cout << "Enter 10 integers: " << endl;
	for (int i = 0; i < 10; i++)
	{
		cin >> x[i];  
		sum = sum + x[i];
	}  
	cout << "The sum of the array is " << sum << endl;
	system("pause");  //Prevents the console from closing on exit.  
	return 0;  //Returns whatever is defined by the function return type

} //End of main 