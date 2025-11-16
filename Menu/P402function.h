#pragma once
#include <iostream>
#include <fstream>
#include <string>

struct Student {
    int id;
    string fullname;
    int gpa;
    string address;
    int dob;
    int mob;
    int yob;
};
Student inputStudent();
void outputStudent(Student a);
Student inputStudentTxt();
void outputStudentTxt(Student a);
void outputStudentClassToFile(Student a);

string getFirstName(Student a);
string getLastName(Student a);

int compareById(Student a, Student b);
int compareByGpaThenId(Student a, Student b);
int compareByNameThenId(Student a, Student b);
int compareByFirstNameThenId(Student a,Student b);
int compareByLastNameThenId(Student a, Student b);
int compareByDobThenId(Student a, Student b);

