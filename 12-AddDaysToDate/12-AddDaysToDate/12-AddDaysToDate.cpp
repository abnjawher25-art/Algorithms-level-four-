#include <iostream>
#include <iomanip>
using namespace std;


struct sDate
{
	short Year;
	short Month;
	short Day;


};


short ReadDay()
{
	short Day;

	cout <<"Enter the number of day: ";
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


short ReadDaysToAdd()
{
	short Days;

	cout <<"How Many Days To Add? ";
	cin >> ws >> Days;

	return Days;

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


short NumberOfDaysFromTheBeginningOfTheYear(short Year, short Month, short Day)
{
	short TotalDays = 0;

	for (short i = 1; i <= Month - 1; i++)
	{
		TotalDays += NumberOfDaysInMonthShortLogic(Year, i);
	}

	TotalDays += Day;

	return TotalDays;
}


sDate ReadFullDate()
{
	sDate Date;

	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();

	return Date;
}


sDate DateAddDays(short Days, sDate Date)
{
	
	short RemainingDays = Days + NumberOfDaysFromTheBeginningOfTheYear(Date.Year, Date.Month,Date.Day);

	short MonthDays = 0;

	Date.Month = 1;

	while (true)
	{
		MonthDays = NumberOfDaysInMonthShortLogic(Date.Year, Date.Month);

		if (RemainingDays > MonthDays)
		{
			RemainingDays -= MonthDays;

			Date.Month++;

			if (Date.Month > 12)
			{
				Date.Month = 1;
				Date.Year++;
			}
		}
		else
		{
			Date.Day = RemainingDays;
			break;

		}

	}

	return Date;

}



int main()
{
	sDate Date = ReadFullDate();
	short Days = ReadDaysToAdd();
	
	Date = DateAddDays(Days, Date);


	cout << "\nThe Date After Adding [" << Days <<"] Days is: "<< Date.Day<<"/" 
		 << Date.Month << "/" << Date.Year << "\n\n" << endl;
	

	return 0;
}

