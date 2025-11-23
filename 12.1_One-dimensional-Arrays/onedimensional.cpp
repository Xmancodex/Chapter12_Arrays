#include <iostream> //Includes the iostream library
#include <string> //Includes the string library 
#include <iomanip> 
#include <fstream>
using namespace std; 
int main()  //the main function
{ 
	int value[10];  
	cout << "Enter 10 integer numbers:" << endl;  
	for (int i = 0; i <= 9; i++)
	{
		cin >> value[i];  
	}  
	cout << "The number typed in are:" << endl;
	for (int i = 0; i <= 9; i++)
	{
		cout << value[i] << endl;
	}
	system("pause");  //Prevents the console from closing on exit.  
	return 0;  //Returns whatever is defined by the function return type

} //End of main