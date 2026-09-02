#include <iostream>
#include <iomanip>
using namespace std;


struct stDate
{
	short Year;
	short Month;
	short Day;
};


struct stPeriod
{
	stDate startDate;
	stDate endDate;
};


bool IsFristDateBeforSecondDate(stDate FirstDate, stDate SecondDate)
{
	return (FirstDate.Year < SecondDate.Year) ? true :
		((FirstDate.Year == SecondDate.Year) ? (FirstDate.Month < SecondDate.Month) ? true :
			((FirstDate.Month == SecondDate.Month) ? (FirstDate.Day < SecondDate.Day) : false) : false);
}


bool IsFristDateEqualsSecondDate(stDate FirstDate, stDate SecondDate)
{
	return (FirstDate.Year == SecondDate.Year) ?
		((FirstDate.Month == SecondDate.Month) ?
			(FirstDate.Day == SecondDate.Day) : false) : false;
}


bool IsFristDateAfterSecondDate(stDate FirstDate, stDate SecondDate)
{
	return (!IsFristDateEqualsSecondDate(FirstDate, SecondDate)
		&& !IsFristDateAfterSecondDate(FirstDate, SecondDate));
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

	while (IsFristDateBeforSecondDate(FirstDate, SecondDate))
	{
		NumberOfDays++;
		FirstDate = IncreaseDateByOneDay(FirstDate);
	}

	return IncludeEndDay ? ++NumberOfDays : NumberOfDays;

}


int PeriodLengthInDays(stPeriod Period , bool IncludeEndDay = false)
{
	return GetDifferencesInDays(Period.startDate, Period.endDate, IncludeEndDay);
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


stPeriod ReadPeriod()
{
	stPeriod Period;

	cout << "\nEnter Start Of Period:\n";
	Period.startDate = ReadFullDate();

	cout << "\nEnter End Of Period:\n";
	Period.startDate = ReadFullDate();

	return Period;
}


int main()
{
	cout << "\nEnter A Period:\n";
	stPeriod Period = ReadPeriod();

	int  PeriodLengthWithOutEndDay = PeriodLengthInDays(Period);
	int  PeriodLengthWithEndDay = PeriodLengthInDays(Period, true);

	cout << "\n\nPeriod Length is: "<< PeriodLengthWithOutEndDay;

	cout << "\n\nPeriod Length(Include End Day) is: "<< PeriodLengthWithEndDay<<"\n\n";
	
	

	
	
	
	

	return 0;
}

