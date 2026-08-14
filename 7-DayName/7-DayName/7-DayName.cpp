#include <iostream>
using namespace std;


short ReadNumber(string Msg)
{
	short Num;

	cout << Msg;
	cin >> ws >> Num;

	return Num;

}


short DayOfWeekOrder(short Year, short Month,short Day)
{
	short monthAdjustment;
	short AdjustedYear;
	short AdjustedMonth;

	monthAdjustment = (14 - Month) / 12;

	AdjustedYear = Year - monthAdjustment;

	AdjustedMonth = Month + (12 * monthAdjustment) - 2;


	return (Day + AdjustedYear + (AdjustedYear / 4) - (AdjustedYear / 100)
		+ (AdjustedYear / 400) + ((31 * AdjustedMonth)) / 12) % 7;
}


string DaysShortName(short DayOfWeekOrder)
{
	string DaysName[] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat" };

	return DaysName[DayOfWeekOrder];
}


int main()
{
	short Year = ReadNumber("Enter A year to check it: ");
	short Month = ReadNumber("Enter A number of month to check it: ");
	short Day = ReadNumber("Enter A number of day to check it: ");

	short DayOfWeek = DayOfWeekOrder(Year,Month,Day);


	string DayName = DaysShortName(DayOfWeek);


	cout << "\nDate         : " << Day << "/" << Month << "/" << Year <<endl;
	cout << "\nThe Day Order: " << DayOfWeek <<endl;
	cout << "\nDay Name     : " << DayName <<endl;


	return 0;
}

