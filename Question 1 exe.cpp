#include <iostream>
using namespace std;

int main()
{
	double PF;
	cout << "Enter Power Factor: ";
	cin >> PF;
	
	if (PF < 0 || PF > 1)
	{
		cout << "Invalid power factor";
	}
	else if (PF <= 0.50)
	{
	 cout << "Poor power factor";
	}
	else if (PF <=80)
	{
		cout << "Fair poer factor";
	}
	else if (PF <= 0.95)
	{
		cout << "Good power factor";
	}
	else 
	{
		cout << "Excellent power factor";
	}
	return 0;
}
