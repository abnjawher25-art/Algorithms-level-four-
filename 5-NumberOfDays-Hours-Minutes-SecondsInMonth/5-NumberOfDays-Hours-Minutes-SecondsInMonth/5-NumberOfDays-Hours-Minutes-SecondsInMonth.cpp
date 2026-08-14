#include <iostream>
using namespace std;


short ReadNumber(string Msg)
{
	short Num;

	cout << Msg;
	cin >>ws>> Num;

	return Num;

}


bool IsLeapYearByShortLogic(short Year)
{
	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0) ? true : false;

}


short NumberOfDaysInMonth(short Year , short Month)
{
	short MonthsWithThirtyOneDay[7] = { 1,3,5,7,8,10,12 };

	if (Month < 1 || Month > 12)
	{
		return 0;
	}

	if (Month == 2)
	{
		return IsLeapYearByShortLogic(Year) ? 29 : 28;
	}

	for (short PickMonth = 1 ; PickMonth <= 7 ; PickMonth++)
	{
		if (MonthsWithThirtyOneDay[PickMonth-1] == Month)
		{
			return 31;
		}
	}


	return 30;
	
}


short NumberOfHoursInMonth(short Year, short Month)
{
	return NumberOfDaysInMonth(Year,Month) * 24;
}


int NumberOfMinutesInMonth(short Year, short Month)
{
	return NumberOfHoursInMonth(Year,Month) * 60;
}


int NumberOfSecondsInMonth(short Year, short Month)
{
	return NumberOfMinutesInMonth(Year,Month) * 60;
}


int main()
{
	short Year = ReadNumber("Enter A year to check it: ");
	short Month = ReadNumber("Enter A number of month to check it: ");
	short Days = NumberOfDaysInMonth(Year, Month);
	short Hours = NumberOfHoursInMonth(Year, Month);
	int Minutes = NumberOfMinutesInMonth(Year, Month);
	int Seconds = NumberOfSecondsInMonth(Year, Month);

	cout << "\n\nThe month " << Month <<" form year "<< Year << " content " << Days << " days, "
		<< Hours << " hours, " << Minutes << " minutes and " << Seconds << " seconds.\n";




	return 0;
}

