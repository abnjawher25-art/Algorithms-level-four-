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


short NumberOfDaysInYear(short Year)
{
	return IsLeapYearByShortLogic(Year) ? 366 : 365;
}


short NumberOfHoursInYear(short Year)
{
	return NumberOfDaysInYear(Year) * 24;
}


short NumberOfMinutesInYear(short Year)
{
	return NumberOfDaysInYear(Year) * 60;
}


short NumberOfSecondsInYear(short Year)
{
	return NumberOfMinutesInYear(Year)* 60;
}



int main()
{
	short Year = ReadNumber("Enter A year to check it: ");
	short Days = NumberOfDaysInYear(Year);
	short Hours = NumberOfHoursInYear(Year);
	short Minutes = NumberOfMinutesInYear(Year);
	short Seconds = NumberOfSecondsInYear(Year);

	cout << "\n\nThe Year " << Year << " content " << Days << " days, "
		<< Hours << " hours, " << Minutes << " minutes and " << Seconds << " seconds.\n";



	
	return 0;
}

