#pragma once
#include <iostream>
#include <fstream>
#include <string>

struct Fraction {
	int numerator;
	int denominator;
};
Fraction inputFraction();
void outputFraction(Fraction b);

Fraction addFraction(Fraction a, Fraction b);

Fraction subFraction(Fraction a, Fraction b);

Fraction inputFractionFile();

void outputFractionFile();
