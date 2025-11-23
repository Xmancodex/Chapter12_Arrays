#include <iostream> //Includes the iostream library
#include <string> //Includes the string library 
#include <iomanip> 
#include <fstream> 
using namespace std; 
int sumofarray(int temp[]); // function prototype
int main()  //the main function
{ 
	int x[] = {1,2,3,4,5,6,7,8,9,10}; 
	int sum; 
	sum = sumofarray(x); // function call
	cout <<"The sume of the array is " << sum << endl;

	system("pause");  //Prevents the console from closing on exit.  
	return 0;  //Returns whatever is defined by the function return type

} //End of main 
int sumofarray(int temp[]) // function header
{ 
	int sum = 0; 
	for (int i = 0; i < 10; i++)
	{
		sum = sum + temp[i];
	} 
	return sum;
}