#include "P400function.h"
#include <iostream>
#include <fstream>
using namespace std;

Fraction inputFraction() {
	Fraction a;
	cin >> a.numerator >> a.denominator;
	return a;
}

void outputFraction(Fraction b) {
	cout << b.numerator << b.denominator;
}

Fraction addFraction(Fraction a, Fraction b) {
	Fraction Result;
	Result.denominator = a.denominator * b.denominator;
	Result.numerator = a.numerator * b.denominator + b.numerator * a.denominator;
	return Result;
}

Fraction subFraction(Fraction a, Fraction b) {
	Fraction Result;
	Result.denominator = a.denominator * b.denominator;
	Result.numerator = a.numerator * b.denominator - b.numerator * a.denominator;
	return Result;
}


Fraction inputFractionFile(){
	ifstream inFile;
	inFile.open("text.txt");
	Fraction a;
	inFile >> a.numerator >> a.denominator;
	return a;
	inFile.close();

}

void outputFractionFile(Fraction a){
	ofstream outFile;
	outFile.open("text.txt");
	outFile << a.numerator << a.denominator;
	outFile.close();
}

