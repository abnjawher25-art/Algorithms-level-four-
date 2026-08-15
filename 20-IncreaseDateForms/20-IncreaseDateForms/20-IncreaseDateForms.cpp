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


sDate IncreaseDateByNumberOfDays(short Days , sDate Date)
{

	for (short i = 1; i <= Days; i++)
	{
		Date = IncreaseDateByOneDay(Date);
	}

	return Date;

}


sDate IncreaseDateByOneWeek(sDate Date)
{

	for (short i = 1; i <= 7; i++)
	{
		Date = IncreaseDateByOneDay(Date);
	}

	return Date;

}


sDate IncreaseDateByNumberOfWeek(short Weeks , sDate Date)
{

	for (short i = 1; i <= Weeks; i++)
	{
		Date = IncreaseDateByOneWeek(Date);
	}

	return Date;

}


sDate IncreaseDateByOneMonth(sDate Date)
{

	if (Date.Month == 12)
	{
		Date.Month = 1;
		Date.Year++;
	}
	else
	{
		Date.Month++;
	}


	short NumberOfDaysInCurrentMonth = NumberOfDaysInMonthShortLogic(Date.Year, Date.Month);

	if (Date.Day > NumberOfDaysInCurrentMonth)
	{
		Date.Day = NumberOfDaysInCurrentMonth;
	}

	return Date;

}


sDate IncreaseDateByNumberOfMonths(short Months , sDate Date)
{

	for (short i = 1; i <= Months; i++)
	{
		Date = IncreaseDateByOneMonth(Date);
	}

	return Date;

}


sDate IncreaseDateByOneYear(sDate Date)
{

	Date.Year++;
	return Date;

}


sDate IncreaseDateByNumberOfYears(short Years , sDate Date)
{
	for (short i = 1; i <= Years; i++)
	{
		Date = IncreaseDateByOneYear(Date);
	}
	
	return Date;

}


sDate IncreaseDateByNumberOfYearsShortLogic(short Years , sDate Date)
{
	Date.Year += Years;

	return Date;

}


sDate IncreaseDateByOneDecade(sDate Date)
{
	Date.Year += 10;

	return Date;

}


sDate IncreaseDateByNumberOfDecades(short Decades , sDate Date)
{

	for (short i = 1; i <= Decades; i++)
	{
		Date = IncreaseDateByOneDecade(Date);
	}
	
	return Date;

}


sDate IncreaseDateByNumberOfDecadesShortlogic(short Decades , sDate Date)
{

	Date.Year += Decades * 10;
	
	return Date;

}


sDate IncreaseDateByOneCentury(sDate Date)
{
	Date.Year += 100;

	return Date;

}


sDate IncreaseDateByNumberOfCentury(short Centuries , sDate Date)
{

	for (short i = 1; i <= Centuries; i++)
	{
		Date = IncreaseDateByOneCentury(Date);
	}
	
	return Date;

}


sDate IncreaseDateByOneMillennium(sDate Date)
{

	Date.Year += 1000;
	
	return Date;

}


sDate IncreaseDateByNumberOfMillenniums(short Millenniums, sDate Date)
{

	for (short i = 1; i <= Millenniums; i++)
	{
		Date = IncreaseDateByOneMillennium(Date);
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
	
	Date = IncreaseDateByOneDay(Date);
	cout << "\n(1) After Adding One Day: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByNumberOfDays(33,Date);
	cout << "\n(2) After Adding 33 Days: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByOneWeek(Date);
	cout << "\n(3) After Adding One Week: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByNumberOfWeek(5,Date);
	cout << "\n(4) After Adding 5 Weeks: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByOneMonth(Date);
	cout << "\n(5) After Adding One Month: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByNumberOfMonths(2, Date);
	cout << "\n(6) After Adding 2 Months: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByOneYear(Date);
	cout << "\n(7) After Adding One Year: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByNumberOfYears(3,Date);
	cout << "\n(8) After Adding 3 Years: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByNumberOfYearsShortLogic(3,Date);
	cout << "\n(9) After Adding 3 Years (short logic): "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByOneDecade(Date);
	cout << "\n(10) After Adding One decade: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByNumberOfDecades(2,Date);
	cout << "\n(11) After Adding 2 Decades: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByNumberOfDecadesShortlogic(2,Date);
	cout << "\n(12) After Adding 2 Decades (short Logic): "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByOneCentury(Date);
	cout << "\n(13) After Adding One Century: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByNumberOfCentury(3,Date);
	cout << "\n(14) After Adding 3 Centuries: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByOneMillennium(Date);
	cout << "\n(15) After Adding One Millenium: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";

	Date = IncreaseDateByNumberOfMillenniums(3,Date);
	cout << "\n(16) After Adding 3 Milleniums: "
	     <<Date.Day<<"/" <<Date.Month<<"/"<<Date.Year << "\n";


	return 0;
}

