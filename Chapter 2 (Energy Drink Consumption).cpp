/*Chapter 2 Problem 3 Energy Drink Consumption
Jasmine Beale
3/4/26
Requierments:
1. Store the total number of surveyed customers (16500).
2. Calculate the number of customers who purchase one or more energy drinks (15%).
3. Calculate the number of those customers who prefer citrus flavored energy drinks (58%).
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


