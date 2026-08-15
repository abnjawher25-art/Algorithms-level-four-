#pragma warning(disable : 4996)
#include <iostream>
using namespace std;


struct sDate
{
	short Year;
	short Month;
	short Day;


};


bool IsLeapYearByShortLogic(short Year)
{
	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0) ? true : false;

}


bool IsDateBeforeOtherDate(sDate FirstDate, sDate SecondDate)
{
	return (FirstDate.Year < SecondDate.Year) ? true :
		((FirstDate.Year == SecondDate.Year) ? (FirstDate.Month < SecondDate.Month) ? true :
			((FirstDate.Month == SecondDate.Month) ? (FirstDate.Day < SecondDate.Day) : false) : false);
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


bool IsLastDayInMonth(sDate Date)
{
	return (Date.Day == NumberOfDaysInMonthShortLogic(Date.Year, Date.Month));
}


bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
}


sDate IncreaseDateByOneDay(sDate Date)
{
	if (IsLastDayInMonth(Date))
	{
		if (IsLastMonthInYear(Date.Month))
		{
			Date.Month = 1;
			Date.Day = 1;
			Date.Year++;
		}
		else
		{
			Date.Day = 1;
			Date.Month++;
		}

	}
	else
	{
		Date.Day++;
	}

	return Date;
}


int GetDifferencesInDays(sDate FirstDate, sDate SecondDate, bool IncludeEndDay = false)
{
	int NumberOfDays = 0;

	while (IsDateBeforeOtherDate(FirstDate, SecondDate))
	{
		NumberOfDays++;
		FirstDate = IncreaseDateByOneDay(FirstDate);
	}

	return IncludeEndDay ? ++NumberOfDays : NumberOfDays;

}


short ReadDay()
{
	short Day;

	cout << "Enter the number of day: ";
	cin >> ws >> Day;

	return Day;

}


short ReadMonth()
{
	short Month;

	cout << "Enter the number of Month: ";
	cin >> ws >> Month;

	return Month;

}


short ReadYear()
{
	short Year;

	cout << "Enter the Year: ";
	cin >> ws >> Year;

	return Year;

}


sDate ReadFullDate()
{
	sDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}


sDate GetSystemDate()
{
	sDate Date;

	time_t Time = time(nullptr);

	tm* CurrrentTime = localtime(&Time);

	Date.Year = CurrrentTime -> tm_year + 1900;
	Date.Month = CurrrentTime -> tm_mon + 1;
	Date.Day = CurrrentTime -> tm_mday;

	return Date;
}


int main()
{
	cout << "Enter The Date Of Your BirthDay:\n";
	sDate FirstDate = ReadFullDate();

	
	sDate SecondDate = GetSystemDate();


	cout << "\nYour Age is: "
		<< GetDifferencesInDays(FirstDate, SecondDate, true)<<" Day(s)" << "\n\n";


	return 0;
}

