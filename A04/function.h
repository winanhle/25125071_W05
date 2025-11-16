#pragma once
#include <string>
#include <vector>
using namespace std;

unsigned long long P02(unsigned long long n);
void run_P02();

void List_all_divisors(unsigned long long n);
void run_P20();

unsigned long long P23(unsigned long long n);
void run_P23();

struct Fraction {
    long long num;
    long long den;
};

void input_fraction(Fraction& f);
void output_fraction(const Fraction& f);
Fraction add_fraction(const Fraction& a, const Fraction& b);
Fraction sub_fraction(const Fraction& a, const Fraction& b);
bool read_fraction_from_file(const string& path, Fraction& out);
bool write_fraction_to_file(const string& path, const Fraction& f);
void run_P400();

void print_menu();
