#include <iostream>
using namespace std;


short ReadNumber(string Msg)
{
	short Num;

	cout << Msg;
	cin >> Num;

	return Num;

}


bool IsLeapYearByShortLogic(short Year)
{
	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0) ? true : false;
	
}



int main()
{
	short Year = ReadNumber("Enter A year to check it: ");



	if (IsLeapYearByShortLogic(Year))
		cout << "\nIt Is A Leap Year\n";
	else
		cout << "\nIt Is Not A Leap Year\n";

	return 0;
}

