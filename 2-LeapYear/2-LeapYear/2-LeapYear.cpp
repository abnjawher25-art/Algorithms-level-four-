#include <iostream>
using namespace std;


short ReadNumber(string Msg)
{
	short Num;

	cout << Msg;
	cin >> Num;

	return Num;

}


bool IsLeapYear(short Year)
{
	if (Year % 400 == 0)
		return true;

	else if (Year % 100 == 0)
		return false;

	else if (Year % 4 == 0)
		return true;

	else
		return false;

}



int main()
{
	short Year = ReadNumber("Enter A year to check it: ");



	if (IsLeapYear(Year))
		cout << "\nIt Is A Leap Year\n";
	else
		cout << "\nIt Is Not A Leap Year\n";

   return 0;
}

