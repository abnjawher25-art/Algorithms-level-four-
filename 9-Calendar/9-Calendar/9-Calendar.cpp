#include <iostream>
#include <iomanip>
using namespace std;


short ReadNumber(string Msg)
{
	short Num;

	cout << Msg;
	cin >> ws >> Num;

	return Num;

}


bool IsLeapYearByShortLogic(short Year)
{
	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0) ? true : false;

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
		+ (AdjustedYear / 400) + ((31 * AdjustedMonth)) / 12) % 7;
}


string DaysShortName(short DayOfWeekOrder)
{
	string DaysName[] = { "Sun","Mon","Tue","Wed","Thu","Fri","Sat" };

	return DaysName[DayOfWeekOrder];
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


string MonthShortName(short MonthNumber)
{
	string Months[12] = { "Jan","Feb","Mar","Apr","May","Jun","Jul"
		                  ,"Aug","Sep","Oct","Nov","Dec" };

	return Months[ MonthNumber - 1 ];
}


void PrintMonthCalendar(short Month, short Year)
{
	short CurrnetDay = DayOfWeekOrder(Year, Month, 1);

	short NumberOfDays = NumberOfDaysInMonthShortLogic(Year, Month);
	
	short i;

	printf("\n________________%s________________\n\n", MonthShortName(Month).c_str());

	printf("  Sun  Mon  Tue  Wen  Thu  Fri  Sat\n");

	for (i = 0; i < CurrnetDay; i++)
	{
		printf("     ");
	}

	for (short j = 1; j <= NumberOfDays; j++)
	{
		//printf("%5d", j);
		cout << setw(5) << j;

		if (++i == 7)
		{
			i = 0;
			printf("\n");
		}
	}

	printf("\n___________________________________\n");
}


void PrintCalendar(short Year)
{
	printf("\n___________________________________\n\n");
	printf("          Calendar - %d\n", Year);
	printf("___________________________________\n");

	for (short i = 1; i <= 12; i++)
	{
		PrintMonthCalendar(i,Year);
	}

	return;

}



int main()
{
	short Year = ReadNumber("Enter A year: ");
	
	PrintCalendar(Year);

	return 0;
}

