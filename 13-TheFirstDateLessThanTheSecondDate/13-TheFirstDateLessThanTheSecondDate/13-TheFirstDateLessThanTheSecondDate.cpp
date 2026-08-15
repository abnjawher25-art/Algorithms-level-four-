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


bool IsFristDateLessThanSecondDate(sDate FirstDate, sDate SecondDate)
{
	return (FirstDate.Year < SecondDate.Year) ? true :
		((FirstDate.Year == SecondDate.Year) ? (FirstDate.Month < SecondDate.Month) ? true :
		((FirstDate.Month == SecondDate.Month) ? (FirstDate.Day < SecondDate.Day) : false) : false) ;
}


int main()
{
	cout << "\nTHE FIRST DATE:\n";
	sDate FirstDate = ReadFullDate();

	cout << "\n\n";

	cout << "\nTHE SECOND DATE:\n";
	sDate SecondDate = ReadFullDate();
	

	if (IsFristDateLessThanSecondDate(FirstDate, SecondDate))
	{
		cout << "\n\nThe date[ " << FirstDate.Day << "/" << FirstDate.Month << "/" << FirstDate.Year;
		cout << "] Is Less Than The date[ " << SecondDate.Day << "/" << SecondDate.Month << "/" << SecondDate.Year <<"]" << endl;

	}
	else
	{
		cout << "\n\nThe date[ " << FirstDate.Day << "/" << FirstDate.Month << "/" << FirstDate.Year;
		cout << "] Is Not Less Than The date[ " << SecondDate.Day << "/" << SecondDate.Month << "/" << SecondDate.Year <<"]" << endl;
	}



	return 0;
}

