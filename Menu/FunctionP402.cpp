#include <iostream>
#include <fstream>
#include <string>
#include "P402function.h"
using namespace std;


Student inputStudent() {
    Student a;
    cin >> a.id >> a.fullname >> a.gpa >> a.address >> a.dob >> a.mob >> a.yob;
    return a;
}

void outputStudent(Student a) {
    cout << a.id << " " << a.fullname << " " << a.gpa << " " << a.address << " " << a.dob << " " << a.mob << " " << a.yob;
}

Student inputStudentTxt() {
    ifstream openFile;
    Student a;
    openFile.open("text.txt");
    if (openFile.is_open()) {
        openFile >> a.id >> a.fullname >> a.gpa >> a.address >> a.dob >> a.mob >> a.yob;
        openFile.close();
    }
    return a;
}

void outputStudentTxt(Student a) {
    ofstream outFile;
    outFile.open("text.txt");
    if (outFile.is_open()) {
        outFile << a.id << " " << a.fullname << " " << a.gpa << " " << a.address << " " << a.dob << " " << a.mob << " " << a.yob;
        outFile.close();
    }
}

void outputStudentClassToFile(Student a) {
    ofstream outFile;
    outFile.open("class.txt", ios::app);
    if (outFile.is_open()) {
        int k = a.id / 1000000;
        outFile << "Student ID: " << a.id << " Class: K" << k << endl;
        outFile.close();
    }
}

string getFirstName(Student a) {
    string s = a.fullname;
    size_t pos = s.find(' ');
    if (pos == string::npos) {
        return s;
    }
    return s.substr(0, pos);
}

string getLastName(Student a) {
    string s = a.fullname;
    size_t pos = s.find(' ');
    if (pos == string::npos) {
        return "";
    }
    return s.substr(pos + 1);
}

int compareById(Student a, Student b) {
    if (a.id < b.id) return -1;
    if (a.id > b.id) return 1;
    return 0;
}

int compareByGpaThenId(Student a, Student b) {
    if (a.gpa < b.gpa) return -1;
    if (a.gpa > b.gpa) return 1;
    return compareById(a, b);
}

int compareByNameThenId(Student a, Student b) {
    if (a.fullname < b.fullname) return -1;
    if (a.fullname > b.fullname) return 1;
    return compareById(a, b);
}

int compareByFirstNameThenId (Student a,  Student b) {
    string fa = getFirstName(a);
    string fb = getFirstName(b);
    if (fa < fb) return -1;
    if (fa > fb) return 1;
    return compareById(a, b);
}

int compareByLastNameThenId(Student a, Student b) {
    string la = getLastName(a);
    string lb = getLastName(b);
    if (la < lb) return -1;
    if (la > lb) return 1;
    return compareById(a, b);
}

int compareByDobThenId(Student a, Student b) {
    if (a.yob < b.yob) return -1;
    if (a.yob > b.yob) return 1;
    if (a.mob < b.mob) return -1;
    if (a.mob > b.mob) return 1;
    if (a.dob < b.dob) return -1;
    if (a.dob > b.dob) return 1;
    return compareById(a, b);
}

