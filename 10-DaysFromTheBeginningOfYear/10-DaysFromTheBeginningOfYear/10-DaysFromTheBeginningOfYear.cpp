#include <iostream>
#include <iomanip>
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


short NumberOfDaysFromTheBeginningOfTheYear(short Year, short Month, short Day)
{
	short TotalDays = 0;

	for (short i = 1; i <= Month - 1; i++)
	{
		TotalDays += NumberOfDaysInMonthShortLogic(Year,i);
	}

	TotalDays += Day;

	return TotalDays;
}



int main()
{
	short Year = ReadNumber("Enter A year: ");
	short Month = ReadNumber("Enter A number of Month: ");
	short Day = ReadNumber("Enter A number of Day: ");

	short Num_Days_At_Beginning_Year = NumberOfDaysFromTheBeginningOfTheYear(Year,Month,Day);

	cout << "\nThe Number of day from the beginning of year is: " << Num_Days_At_Beginning_Year<<endl;

	return 0;
}

