#include <iostream>
using namespace std;


short ReadNumber(string Msg)
{
	short Num;

	cout << Msg;
	cin >> ws >> Num;

	return Num;

}


bool IsLeapYearByShortLogic(short Year)
{
	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0) ? true : false;

}


short NumberOfDaysInMonthShortLogic(short Year, short Month)
{
	short MonthDays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };

	if (Month < 1 || Month > 12)
	{
		return 0;
	}

	return (Month == 2) ? (IsLeapYearByShortLogic(Year) ? 29 : 28) : MonthDays[Month - 1];
	
}



int main()
{
	short Year = ReadNumber("Enter A year to check it: ");
	short Month = ReadNumber("Enter A number of month to check it: ");
	short Days = NumberOfDaysInMonthShortLogic(Year, Month);
	

	cout << "\n\nThe month " << Month << " form year " << Year << " content " << Days << " days. \n\n";
		

	return 0;
}

