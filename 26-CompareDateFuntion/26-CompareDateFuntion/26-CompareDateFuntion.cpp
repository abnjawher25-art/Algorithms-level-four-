#include <iostream>
#include <iomanip>
using namespace std;


struct stDate
{
	short Year;
	short Month;
	short Day;


};


enum enDateCompare 
{  
	Before = -1,
    Equal = 0 ,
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


void GetCompareDateResult(enDateCompare result, stDate FirstDate, stDate SecondDate)
{
	(result == -1) ?
		cout << "\n\nThe Date [ " << FirstDate.Day << "/" << FirstDate.Month << "/" << FirstDate.Year << " ] Is Before The Date [ "
		<< SecondDate.Day << "/" << SecondDate.Month << "/" << SecondDate.Year << " ].\n\n"
		: ((result == 0) ? cout << "\n\nThe Date [ " << FirstDate.Day << "/" << FirstDate.Month << "/" << FirstDate.Year << " ] Is Equal The Date [ "
			<< SecondDate.Day << "/" << SecondDate.Month << "/" << SecondDate.Year << " ].\n\n"
			: cout << "\n\nThe Date [ " << FirstDate.Day << "/" << FirstDate.Month << "/" << FirstDate.Year << " ] Is After The Date [ "
			<< SecondDate.Day << "/" << SecondDate.Month << "/" << SecondDate.Year << " ].\n\n");
}


int main()
{
	cout << "\nTHE FIRST DATE:\n";
	stDate FirstDate = ReadFullDate();

	cout << "\n\n";

	cout << "\nTHE SECOND DATE:\n";
	stDate SecondDate = ReadFullDate();


	enDateCompare result = CompareDate(FirstDate,SecondDate);


	GetCompareDateResult(result, FirstDate, SecondDate);
	
		
	return 0;
}

