#include <iostream>
#include <iomanip>
using namespace std;

struct stDate {
    short Year;
    short Month;
    short Day;
};


struct stPeriod {
    stDate startDate;
    stDate endDate;
};


enum enDateCompare {
    Before = -1,
    Equal = 0,
    After = 1
};


bool IsFristDateBeforSecondDate(stDate FirstDate, stDate SecondDate) {
    return (FirstDate.Year < SecondDate.Year) ? true :
        ((FirstDate.Year == SecondDate.Year) ? (FirstDate.Month < SecondDate.Month) ? true :
            ((FirstDate.Month == SecondDate.Month) ? (FirstDate.Day < SecondDate.Day) : false) : false);
}


bool IsFristDateEqualsSecondDate(stDate FirstDate, stDate SecondDate) {
    return (FirstDate.Year == SecondDate.Year) ?
        ((FirstDate.Month == SecondDate.Month) ?
            (FirstDate.Day == SecondDate.Day) : false) : false;
}


bool IsFristDateAfterSecondDate(stDate FirstDate, stDate SecondDate) {
    return !IsFristDateBeforSecondDate(FirstDate, SecondDate)
        && !IsFristDateEqualsSecondDate(FirstDate, SecondDate);
}


enDateCompare CompareDate(stDate FirstDate, stDate SecondDate) {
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


bool IsDateWithinPeriod(stDate Date, stPeriod Period) {
    return !(CompareDate(Date, Period.startDate) == enDateCompare::Before
        || CompareDate(Date, Period.endDate) == enDateCompare::After);
}


short ReadDay() {
    short Day;
    cout << "Enter the number of day: ";
    cin >> ws >> Day;
    return Day;
}


short ReadMonth() {
    short Month;
    cout << "Enter the number of Month: ";
    cin >> ws >> Month;
    return Month;
}


short ReadYear() {
    short Year;
    cout << "Enter the Year: ";
    cin >> ws >> Year;
    return Year;
}


stDate ReadFullDate() {
    stDate Date;
    Date.Day = ReadDay();
    Date.Month = ReadMonth();
    Date.Year = ReadYear();
    return Date;
}


stPeriod ReadPeriod() {
    stPeriod Period;

    cout << "\nEnter Start Of Period:\n";
    Period.startDate = ReadFullDate();

    cout << "\nEnter End Of Period:\n";
    Period.endDate = ReadFullDate();

    return Period;
}


int main() {
    cout << "\nEnter A Period:\n";
    stPeriod Period = ReadPeriod();

    cout << "\nEnter A Date To Check:\n";
    stDate Date = ReadFullDate();

    bool IsWithInPeriod = IsDateWithinPeriod(Date, Period);

    if (IsWithInPeriod)
    {
        cout << "\n\nYes, The Date[ " << Date.Day << "/" << Date.Month
            << "/" << Date.Year << " ] Is In Period.\n\n";
    }
    else
    {
        cout << "\n\nNo, The Date[ " << Date.Day << "/" << Date.Month
            << "/" << Date.Year << " ] Is Not In Period.\n\n";
    }

    return 0;
}