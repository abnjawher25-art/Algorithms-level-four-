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


sDate DecreaseDateByOneDay(sDate Date)
{
	if (Date.Day == 1)
	{
		if (Date.Month == 1)
		{
			Date.Month = 12;
			Date.Day = 31;
			Date.Year--;
		}
		else
		{
			Date.Month--;
			Date.Day = NumberOfDaysInMonthShortLogic( Date.Year , Date.Month);
		}

	}
	else
	{
		Date.Day--;
	}

	return Date;
}


sDate DecreaseDateByNumberOfDays(short Days, sDate Date)
{

	for (short i = 1; i <= Days; i++)
	{
		Date = DecreaseDateByOneDay(Date);
	}

	return Date;

}


sDate DecreaseDateByOneWeek(sDate Date)
{

	for (short i = 1; i <= 7; i++)
	{
		Date = DecreaseDateByOneDay(Date);
	}

	return Date;

}


sDate DecreaseDateByNumberOfWeek(short Weeks, sDate Date)
{

	for (short i = 1; i <= Weeks; i++)
	{
		Date = DecreaseDateByOneWeek(Date);
	}

	return Date;

}


sDate DecreaseDateByOneMonth(sDate Date)
{

	if (Date.Month == 1)
	{
		Date.Month = 12;
		Date.Year--;
	}
	else
	{
		Date.Month--;
	}


	short NumberOfDaysInCurrentMonth = NumberOfDaysInMonthShortLogic(Date.Year, Date.Month);

	if (Date.Day > NumberOfDaysInCurrentMonth)
	{
		Date.Day = NumberOfDaysInCurrentMonth;
	}

	return Date;

}


sDate DecreaseDateByNumberOfMonths(short Months, sDate Date)
{

	for (short i = 1; i <= Months; i++)
	{
		Date = DecreaseDateByOneMonth(Date);
	}

	return Date;

}


sDate DecreaseDateByOneYear(sDate Date)
{

	Date.Year--;
	return Date;

}


sDate DecreaseDateByNumberOfYears(short Years, sDate Date)
{
	for (short i = 1; i <= Years; i++)
	{
		Date = DecreaseDateByOneYear(Date);
	}

	return Date;

}


sDate DecreaseDateByNumberOfYearsShortLogic(short Years, sDate Date)
{
	Date.Year -= Years;

	return Date;

}


sDate DecreaseDateByOneDecade(sDate Date)
{
	Date.Year -= 10;

	return Date;

}


sDate DecreaseDateByNumberOfDecades(short Decades, sDate Date)
{

	for (short i = 1; i <= Decades; i++)
	{
		Date = DecreaseDateByOneDecade(Date);
	}

	return Date;

}


sDate DecreaseDateByNumberOfDecadesShortlogic(short Decades, sDate Date)
{

	Date.Year -= Decades * 10;

	return Date;

}


sDate DecreaseDateByOneCentury(sDate Date)
{
	Date.Year -= 100;

	return Date;

}


sDate DecreaseDateByNumberOfCentury(short Centuries, sDate Date)
{

	for (short i = 1; i <= Centuries; i++)
	{
		Date = DecreaseDateByOneCentury(Date);
	}

	return Date;

}


sDate DecreaseDateByOneMillennium(sDate Date)
{

	Date.Year -= 1000;

	return Date;

}


sDate DecreaseDateByNumberOfMillenniums(short Millenniums, sDate Date)
{

	for (short i = 1; i <= Millenniums; i++)
	{
		Date = DecreaseDateByOneMillennium(Date);
	}

	return Date;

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


int main()
{
	cout << "The Origin Date:\n ";
	sDate Date = ReadFullDate();

	cout << "\nThe Modified Date:\n ";

	Date = DecreaseDateByOneDay(Date);
	cout << "\n(1) After Subtracting One Day: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByNumberOfDays(33, Date);
	cout << "\n(2) After Subtracting 33 Days: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByOneWeek(Date);
	cout << "\n(3) After Subtracting One Week: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByNumberOfWeek(5, Date);
	cout << "\n(4) After Subtracting 5 Weeks: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByOneMonth(Date);
	cout << "\n(5) After Subtracting One Month: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByNumberOfMonths(2, Date);
	cout << "\n(6) After Subtracting 2 Months: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByOneYear(Date);
	cout << "\n(7) After Subtracting One Year: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByNumberOfYears(3, Date);
	cout << "\n(8) After Subtracting 3 Years: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByNumberOfYearsShortLogic(3, Date);
	cout << "\n(9) After Subtracting 3 Years (short logic): "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByOneDecade(Date);
	cout << "\n(10) After Subtracting One decade: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByNumberOfDecades(2, Date);
	cout << "\n(11) After Subtracting 2 Decades: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByNumberOfDecadesShortlogic(2, Date);
	cout << "\n(12) After Subtracting 2 Decades (short Logic): "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByOneCentury(Date);
	cout << "\n(13) After Subtracting One Century: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByNumberOfCentury(3, Date);
	cout << "\n(14) After Subtracting 3 Centuries: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByOneMillennium(Date);
	cout << "\n(15) After Subtracting One Millenium: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";

	Date = DecreaseDateByNumberOfMillenniums(3, Date);
	cout << "\n(16) After Subtracting 3 Milleniums: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year << "\n";


	return 0;
}

