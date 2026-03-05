/*Chapter 2 Problem 3 Energy Drink Consumption
Jasmine Beale
3/4/26
Requierments:
1.Create 3 variables.
2.Assign variables with 15 and 375.
3.Divide the two variables and store it in the 3rd variable.
4.Display factors and the sum to the console
*/

#include <iostream>
using namespace std;
int main()
{
	int total_customer = 16500;
	float energy_drink_percentage = 0.15;
		float citrus_percentage = 0.58;
		int energy_drink_customer = total_customer * energy_drink_percentage;
		cout << energy_drink_customer<<" Is approximate number of custormers in the survey who purchase one or more engergy drinks."<<endl;
		int citrus_customer = total_customer * citrus_percentage;
		cout << citrus_customer<<" Is approximate number of custormers in the survey who prfer citrus flavored engergy drinks." << endl;
}


