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


bool IsDateBeforeOtherDate(stDate  FirstDate, stDate  SecondDate)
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


bool IsLastDayInMonth(stDate  Date)
{
	return (Date.Day == NumberOfDaysInMonthShortLogic(Date.Year, Date.Month));
}


bool IsLastMonthInYear(short Month)
{
	return (Month == 12);
}


stDate  IncreaseDateByOneDay(stDate  Date)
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


short DayOfWeekOrderStructTemplate(stDate  Date)
{
	return DayOfWeekOrder(Date.Year, Date.Month, Date.Day);
}


string DaysShortName(short DayOfWeekOrder)
{
	string DaysName[] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat" };

	return DaysName[DayOfWeekOrder];
}


bool IsWeekEnd(stDate  Date)
{
	short DayIndex = DayOfWeekOrderStructTemplate(Date);

	return (DayIndex == 5 || DayIndex == 6);
}


bool IsBusinessDay(stDate  Date)
{
	return !IsWeekEnd(Date);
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


stDate  ReadFullDate()
{
	stDate  Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}


short CalculateVacationDays(stDate  &DateFrom, stDate  &DateTo)
{
	short DaysCount = 0;

	while (IsDateBeforeOtherDate(DateFrom, DateTo))
	{
		if (IsBusinessDay(DateFrom))
		{
			DaysCount++;
		}

		DateFrom = IncreaseDateByOneDay(DateFrom);
	}

	return DaysCount;

}



int main()
{
	cout << "The Vacation starts "<<endl;
	stDate  DateFrom = ReadFullDate();


	cout << "\n\nThe Vacation Ends "<<endl;
	stDate  DateTo = ReadFullDate();


	cout << "\nVacation from: "
		<< DaysShortName(DayOfWeekOrderStructTemplate(DateFrom)) << "| "
		<< DateFrom.Day << "/" << DateFrom.Month << "/" << DateFrom.Year << ".\n\n";


	cout << "\nVacation to: "
		<< DaysShortName(DayOfWeekOrderStructTemplate(DateTo)) << "| "
		<< DateTo.Day << "/" << DateTo.Month << "/" << DateTo.Year << ".\n\n";


	cout << "Actucal Vacation Days is: "
		<< CalculateVacationDays(DateFrom,DateTo) << " day(s).\n\n";


	cout << "\nEnter any key to exit: ";
	system("pause>0");

	return 0;
}

