#pragma once
#include <iostream>
#include <fstream>
#include <string>

struct Date {
	int day;
	int month;
	int year;
};
Date inputDate();
void outputDate(Date a);
Date inputDate();
void printDate(int x);
void outputDate(Date a);
void outputDate2(Date a);
void outputDateWithFormat(Date d1, string require);
void compareDate(Date d1, Date d2);
int getMaxday(int month, int year);
void increaseTomorrow(Date d1);
void decreaseTomorrow(Date d1);
Date increaseByK(Date date, int k);
Date decreaseByK(Date date, int k);
int distanceFrom11(Date date);
int distanceFrom11(Date date);
int distanceFrom11970(Date date);
int dateDistance(Date date1, Date date2);