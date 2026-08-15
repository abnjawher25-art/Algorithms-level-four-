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


void SwapDates(sDate& firstDate, sDate& SecondDate)
{
	sDate TemplateDate;

	TemplateDate.Day = firstDate.Day;
	TemplateDate.Month = firstDate.Month;
	TemplateDate.Year = firstDate.Year;

	firstDate.Day = SecondDate.Day;
	firstDate.Month = SecondDate.Month;
	firstDate.Year = SecondDate.Year;


	SecondDate.Day = TemplateDate.Day;
	SecondDate.Month = TemplateDate.Month;
	SecondDate.Year = TemplateDate.Year;


}


int GetDifferencesInDays(sDate FirstDate, sDate SecondDate, bool IncludeEndDay = false)
{
	int NumberOfDays = 0;
	short SwapFlagValue = 1;

	if (!IsDateBeforeOtherDate(FirstDate, SecondDate))
	{
		SwapDates(FirstDate, SecondDate);
		SwapFlagValue = -1;
	}


	while (IsDateBeforeOtherDate(FirstDate, SecondDate))
	{
		NumberOfDays++;
		FirstDate = IncreaseDateByOneDay(FirstDate);
	}

	return IncludeEndDay ? ++NumberOfDays * SwapFlagValue : NumberOfDays * SwapFlagValue;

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
	cout << "The First Date:\n ";
	sDate FirstDate = ReadFullDate();

	cout << "\nThe Second Date:\n ";
	sDate SecondDate = ReadFullDate();


	cout << "\nDifference is: "
		<< GetDifferencesInDays(FirstDate, SecondDate) << " Day(s)" << "\n\n";


	cout << "\nDifference (Including End Day) is: "
		<< GetDifferencesInDays(FirstDate, SecondDate,true) << " Day(s)" << "\n\n";


	return 0;
}

