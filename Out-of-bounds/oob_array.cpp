#include <iostream> //Includes the iostream library
#include <string> //Includes the string library 
#include <iomanip> 
#include <fstream>
using namespace std; 
int main()  //the main function
{ 
	string studentname1[5] = { "Bill", "Mary", "Tom", "Jerry", "Kyle" };
	string studentname2[5] = { "Bill", "Mary", "Tim", "Jerry", "Kyle" }; 
	for (int i = 0; i < 5; i++) 
	{
		if (studentname1[i] != studentname2[i])
		{
			cout << studentname1[i] << " Is not the same as " << studentname2[i] << endl;
		}
	}  



	system("pause");  //Prevents the console from closing on exit.  
	return 0;  //Returns whatever is defined by the function return type

} //End of main