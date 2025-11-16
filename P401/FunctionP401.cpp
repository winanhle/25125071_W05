#include <iostream>
#include <fstream>
#include <string>
#include "P401function.h"
using namespace std;

//1
Date inputDate() {
	Date a;
	cin >> a.day >> a.month >> a.year;
	return a;
}

//2
void outputDate(Date a) {
	cout << a.day << a.month << a.year;
}

//3
Date inputDate() {
	ifstream inFile;
	inFile.open("text.txt");
	Date a;
	inFile >> a.day >> a.month >> a.year;
	inFile.close();
	return a;

}

//print out number

void printDate(int x) {
	ofstream outFile;
	if (x <= 9)
	outFile << "0" << x;
	else cout << x;
}

//4
void outputDate(Date a){
	ofstream outFile;
	outFile.open("text.txt");
	printDate(a.year);
	outFile << "-";
	printDate(a.month);
	outFile << "-";
	printDate(a.day);
	outFile << "\n";
	outFile.close();
}

//print format 2
void outputDate2(Date a){
	ofstream outFile;
	outFile.open("text.txt");
	switch (a.month) {
	case 1:
		outFile << "Jan";
		break;
	case 2:
		outFile << "Feb";
		break;
	case 3:
		outFile << "Mar";
		break;
	case 4:
		outFile << "Apr";
		break;
	case 5:
		outFile << "May";
		break;
	case 6:
		outFile << "Jun";
		break;
	case 7:
		outFile << "Jul";
		break;
	case 8:
		outFile << "Aug";
		break;
	case 9:
		outFile << "Sep";
		break;
	case 10:
		outFile << "Oct";
		break;
	case 11:
		outFile << "Nov";
		break;
	case 12:
		outFile << "Dec";
		break;
	}
	outFile << " ";
	printDate(a.day);
	outFile << " ";
	printDate(a.year);
	outFile << "\n";
}

//5
void outputDateWithFormat(Date d1, string require) {
	if (require == "yyyy-MM-dd") {
		outputDate(d1);
	}
	else if (require == "MMM dd yy") {
		outputDate2(d1);
	}
}


//6
void compareDate(Date d1, Date d2) {
	ofstream outFile;
	if (d1.year < d2.year) {
		outFile << "Date 1 happened before date 2";
	}
	else if (d1.year == d2.year){
		if (d1.month < d2.month)
			outFile << "Date 1 happened before date 2";
		else if (d1.month == d2.month) {
			if (d1.day < d2.day)
				outFile << "Date 1 happened before date 2";
			else if (d1.day == d2.day)
				outFile << "These are same dates";
			else outFile << "Date 1 happened after date 2";
		}
	else outFile << "Date 1 happened after date 2";
	}
	else outFile << "Date 1 happened after date 2";
	}


//Get max day
int getMaxday(int month, int year) {
	switch (month) {
	case 1:
		return 31;
	case 2:
		if (year % 4 == 0 && year % 400 == 0)
			return 29;
		if (year % 4 == 0 && year % 100 != 0)
			return 29;
		return 28;
	case 3:
		return 31;
	case 4:
		return 30;
	case 5:
		return 31;
	case 6:
		return 30;
	case 7:
		return 31;
	case 8:
		return 31;
	case 9:
		return 30;
	case 10:
		return 31;
	case 11:
		return 30;
	case 12:
		return 31;
	}
}

//7
void increaseTomorrow(Date d1) {
	int	MaxDay = getMaxday(d1.month, d1.year);
	d1.day++;
	if (d1.day > MaxDay) {
		d1.month++;
		d1.day = 1;
	}
	if (d1.month > 12) {
		d1.year++;
		d1.month = 1;
	}
}

//8
void decreaseTomorrow(Date d1) {
	int	MaxDay = getMaxday(d1.month, d1.year);
	d1.day = d1.day - 1;
	if (d1.day <= 0) {
		d1.month = d1.month - 1;
		d1.day = MaxDay;
		if (d1.month <= 0) {
			d1.year = d1.year - 1;
			d1.month = 12;
		}
	}
}

//9
Date increaseByK(Date date, int k) {
	date.day += k;
	while (date.day > getMaxday(date.month, date.year)) {
		date.day -= getMaxday(date.month, date.year);
		date.month++;
		if (date.month == 13) {
			date.month = 1;
			date.year++;
		}
	}
	return date;
}

//10
Date decreaseByK(Date date, int k) {
	date.day -= k;
	while (date.day < 0) {
		date.day += getMaxday(date.month, date.year);
		date.month--;
		if (date.month == 0) {
			date.month = 12;
			date.year--;
		}
	}
	return date;
}

//11
int distanceFrom11(Date date) {
	int total = 0;
	for (int month = 1; month < date.month; month++)
		total = total + date.month;
	total = total + date.day;
	return total;
}

//12
int distanceFrom11(Date date) {
	int total = 0;
	for (int month = 1; month < date.month; month++)
		total = total + getMaxday(month, date.year);
	total = total + date.day;
	return total;
}

//13
int distanceFrom11970(Date date) {
	int toBegin = distanceFrom11(date);
	int total = 0;
	for (int year = 1970; year < date.year; year++) {
		total = total + 365;
		if (year % 4 == 0 && year % 100 != 0) total++;
		if (year % 4 == 0 && year % 400 == 0) total++;
	}
	total = total + toBegin;
	return total;
}

//14
int dateDistance(Date date1, Date date2) {
	int distance = distanceFrom11970(date1) - distanceFrom11970(date2);
	if (distance < 0) distance = distance * -1;
	return distance;
}
