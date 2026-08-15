#include <iostream>
#include <iomanip>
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
	sDate Date = ReadFullDate();

	Date = IncreaseDateByOneDay(Date);

	
	cout << "\nThe Date Adding One Day is "<<Date.Day<<"/"<<Date.Month<<"/"<<Date.Year<<"\n\n";


	return 0;
}

