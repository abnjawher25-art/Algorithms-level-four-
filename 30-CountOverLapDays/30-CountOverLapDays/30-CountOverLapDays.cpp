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


enum enDateCompare
{
	Before = -1,
	Equal = 0,
	After = 1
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
		&& !IsFristDateBeforSecondDate(FirstDate, SecondDate));
}


enDateCompare CompareDate(stDate FirstDate, stDate SecondDate)
{
	if (IsFristDateBeforSecondDate(FirstDate, SecondDate))
	{
		return enDateCompare::Before;
	}

	if (IsFristDateEqualsSecondDate(FirstDate, SecondDate))
	{
		return enDateCompare::Equal;
	}

	return enDateCompare::After;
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


int PeriodLengthInDays(stPeriod Period, bool IncludeEndDay = false)
{
	return GetDifferencesInDays(Period.startDate, Period.endDate, IncludeEndDay);
}


bool IsOverLapPeriods(stPeriod FirstPeriod, stPeriod SecondPeriod)
{
	return (CompareDate(SecondPeriod.endDate, FirstPeriod.startDate) == enDateCompare::Before
		|| CompareDate(FirstPeriod.startDate, SecondPeriod.endDate) == enDateCompare::After) ? false : true;

}


bool IsDateWithinPeriod(stDate Date, stPeriod Period) {
	return !(CompareDate(Date, Period.startDate) == enDateCompare::Before
		|| CompareDate(Date, Period.endDate) == enDateCompare::After);
}


int CountOverLapDays(stPeriod FirstPeriod, stPeriod SecondPeriod)
{
	int FirstPeriodLength = PeriodLengthInDays(FirstPeriod,true);
	int SecondPeriodLength = PeriodLengthInDays(SecondPeriod,true);
	int OverLapDays = 0;


	if (!IsOverLapPeriods(FirstPeriod, SecondPeriod))
	{
		return 0;
	}

	if (FirstPeriodLength < SecondPeriodLength)
	{
		while (IsFristDateBeforSecondDate(FirstPeriod.startDate, FirstPeriod.endDate))
		{
			if (IsDateWithinPeriod(FirstPeriod.startDate, SecondPeriod))
			{
				OverLapDays++;
			}

			FirstPeriod.startDate = IncreaseDateByOneDay(FirstPeriod.startDate);

		}
	}
	else
	{
		while(IsFristDateBeforSecondDate(SecondPeriod.startDate, SecondPeriod.endDate))
		{
			if (IsDateWithinPeriod(SecondPeriod.startDate, FirstPeriod))
			{
				OverLapDays++;
			}

			SecondPeriod.startDate = IncreaseDateByOneDay(SecondPeriod.startDate);
		}
	}


	return OverLapDays;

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
	cout << "\nEnter First Period:\n";
	stPeriod FirstPeriod = ReadPeriod();

	cout << "\n\n";

	cout << "\nEnter Second Period:\n";
	stPeriod SecondPeriod = ReadPeriod();


	int CountOverLap = CountOverLapDays(FirstPeriod,SecondPeriod);


	cout << "\n\nOverlap Days Counts: "<< CountOverLap<<"\n\n";
	

	return 0;
}

