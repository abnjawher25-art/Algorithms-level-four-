#include <iostream>
#include <iomanip>
using namespace std;


struct stDate
{
	short Year;
	short Month;
	short Day;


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
	return (!IsFristDateEqualsSecondDate(FirstDate,SecondDate)
		&& !IsFristDateAfterSecondDate(FirstDate,SecondDate)) ;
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





int main()
{
	cout << "\nTHE FIRST DATE:\n";
	stDate FirstDate = ReadFullDate();

	cout << "\n\n";

	cout << "\nTHE SECOND DATE:\n";
	stDate SecondDate = ReadFullDate();


	if (IsFristDateAfterSecondDate(FirstDate,SecondDate))
	{
		cout << "\n\nThe date[ " << FirstDate.Day << "/" << FirstDate.Month << "/" << FirstDate.Year;
		cout << " ] Is After The date[ " << SecondDate.Day << "/" << SecondDate.Month << "/" << SecondDate.Year << " ]" << endl;

	}
	else
	{
		cout << "\n\nThe date[ " << FirstDate.Day << "/" << FirstDate.Month << "/" << FirstDate.Year;
		cout << " ] Is Not After The date[ " << SecondDate.Day << "/" << SecondDate.Month << "/" << SecondDate.Year << " ]" << endl;
	}



	return 0;
}

