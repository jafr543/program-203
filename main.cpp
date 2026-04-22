#include <iostream>
#include <string>

using namespace std;

short EnterNumber(string massage)
{
short Number;
cout << massage;
cin >> Number;
return Number;
}

bool IsLeapyear(short Year)
{
    return(Year%400==0) || (Year%4==0 && Year%100!=0);
}

short daysinMonth(short month,short year)
{
    if(month<1 || month>12)
    return 0;

    short arr31[12]={31,28,31,30,31,30,31,31,30,31,30,31};

    return (month==2)? (IsLeapyear(year)? 29 : 28) : (month=arr31[month-1]);

}

short dayorderinweek(short Day,short Month,short Year)
{
    short a,y,m;
    a = (14-Month/12);
    y = Year-a;
    m = Month+12*a-2;


  return (Day+y+(y/4)-(y/100)+(y/400)+((31*m)/12))%7;
}

string Daysinweek(short dayorderinweek)
{
 string arrwek[]={"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};

 return arrwek[dayorderinweek];

}

void print(short Day,short Month,short Year)
{
    short DayinWeek = dayorderinweek(Day,Month,Year);

    cout << "\nDate              : " << Day << "/" << Month << "/" << Year;
    cout << "\nDay Order in Week : " << DayinWeek;
    cout << "\nDay Name          : " << Daysinweek(DayinWeek) << "\n\n";
}
int main()
{
short Year=EnterNumber("Enter Number of Year to check: ");

short month=EnterNumber("\nEnter Number of Month to check: ");

short Day=EnterNumber("\nEnter Number of Month to check: ");

print(Day,month,Year);
}
