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
		&& !IsFristDateAfterSecondDate(FirstDate, SecondDate));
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


bool IsOverLapPeriods(stPeriod FirstPeriod , stPeriod SecondPeriod)
{
	return (CompareDate(SecondPeriod.endDate, FirstPeriod.startDate) == enDateCompare::Before
		|| CompareDate(FirstPeriod.startDate, SecondPeriod.endDate) == enDateCompare::After) ? false : true;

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


	bool result = IsOverLapPeriods(FirstPeriod, SecondPeriod);


	if (result)
	{
		cout << "\n\nYes,periods Overlap.\n\n";
	}
	else 
	{
		cout << "\n\nNo,periods Overlap.\n\n";
	}


	return 0;
}

