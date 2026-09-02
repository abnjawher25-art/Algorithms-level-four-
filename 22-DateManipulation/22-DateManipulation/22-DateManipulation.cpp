#pragma warning(disable : 4996)

#include <iostream>
using namespace std;


struct stDate
{
	short Year;
	short Month;
	short Day;

};


bool IsLeapYearByShortLogic(short Year)
{
	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0) ? true : false;
}


bool IsDateBeforeOtherDate(stDate FirstDate, stDate SecondDate)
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


bool IsLastDayInMonth(stDate Date)
{
	return (Date.Day == NumberOfDaysInMonthShortLogic(Date.Year, Date.Month));
}


bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
}


stDate IncreaseDateByOneDay(stDate Date)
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


int GetDifferencesInDays(stDate FirstDate, stDate SecondDate, bool IncludeEndDay = false)
{
	int NumberOfDays = 0;

	while (IsDateBeforeOtherDate(FirstDate, SecondDate))
	{
		NumberOfDays++;
		FirstDate = IncreaseDateByOneDay(FirstDate);
	}

	return IncludeEndDay ? ++NumberOfDays : NumberOfDays;

}


short DayOfWeekOrder(short Year, short Month, short Day)
{
	short monthAdjustment;
	short AdjustedYear;
	short AdjustedMonth;

	monthAdjustment = (14 - Month) / 12;

	AdjustedYear = Year - monthAdjustment;

	AdjustedMonth = Month + (12 * monthAdjustment) - 2;


	return (Day + AdjustedYear + (AdjustedYear / 4) - (AdjustedYear / 100)
		+ (AdjustedYear / 400) + ((31 * AdjustedMonth) / 12)) % 7;
}


short DayOfWeekOrderStructTemplate(stDate Date)
{
	return DayOfWeekOrder(Date.Year, Date.Month, Date.Day);
}


string DaysShortName(short DayOfWeekOrder)
{
	string DaysName[] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat" };

	return DaysName[DayOfWeekOrder];
}


short IsEndOfWeek(stDate Date)
{
	return DayOfWeekOrderStructTemplate(Date) == 6;
}


bool IsWeekEnd(stDate Date)
{
	short DayIndex = DayOfWeekOrderStructTemplate(Date);

	return ( DayIndex == 5 || DayIndex == 6 );
}


bool IsBusinessDay(stDate Date)
{
	return !IsWeekEnd(Date);
}


short DaysUntilEndOfWeek(stDate Date)
{
	return 6 - DayOfWeekOrderStructTemplate(Date);
}


short DaysUntilEndOfMonth(stDate Date)
{
	stDate DateOfMonthEnd;

	DateOfMonthEnd.Day = NumberOfDaysInMonthShortLogic(Date.Year, Date.Month);
	DateOfMonthEnd.Month = Date.Month;
	DateOfMonthEnd.Year = Date.Year;

	return GetDifferencesInDays(Date, DateOfMonthEnd,true);
}


short DaysUntilEndOfYear(stDate Date)
{
	stDate DateOfYearEnd;

	DateOfYearEnd.Day = 31;
	DateOfYearEnd.Month =12;
	DateOfYearEnd.Year = Date.Year;

	return GetDifferencesInDays(Date, DateOfYearEnd,true);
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


stDate ReadFullDate()
{
	stDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}


stDate GetSystemDate()
{
	stDate Date;

	time_t Time = time(nullptr);

	tm* CurrrentTime = localtime(&Time);

	Date.Year = CurrrentTime->tm_year + 1900;
	Date.Month = CurrrentTime->tm_mon + 1;
	Date.Day = CurrrentTime->tm_mday;

	return Date;
}


int main()
{
	stDate Date = GetSystemDate();


	cout << "\n\t\t\t\t\tToday is: "
		<< DaysShortName(DayOfWeekOrderStructTemplate(Date)) << "| " 
		<< Date.Day<<"/"<< Date.Month<<"/"<< Date.Year << "\n\n";


	cout << "It is the end of week? ";
	IsEndOfWeek(Date) ? cout << "Yes,it is Saturday.\n\n": cout << "No,it is not.\n\n";


	cout << "It is the weekend? ";
	IsWeekEnd(Date) ? cout << "Yes,it is a week end.\n\n": cout << "No,today is "
		 << DaysShortName(DayOfWeekOrderStructTemplate(Date))<<".\n\n";


	cout << "It is a business day? ";
	IsBusinessDay(Date) ? cout << "Yes,it is a business day.\n\n" : cout << "No,it is not.\n\n";


	cout << "The number of days until the end of week is(are): "
		 << DaysUntilEndOfWeek(Date)<<" day(s).\n\n";


	cout << "The number of days until the end of month is(are): "
		 << DaysUntilEndOfMonth(Date)<<" day(s).\n\n";


	cout << "The number of days until the end of year is(are): "
		 << DaysUntilEndOfYear(Date)<<" day(s).\n\n";
	


	return 0;
}

