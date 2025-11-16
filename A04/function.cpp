// 25125071
// Le Quynh Anh
// 25A01

//P02
// Test case 1
// Input:
// 5
// Output:
// The sum of 1^2 + 2^2 + ... + 5 is: 55

// Test case 2
// Input:
// 3
// Output:
// The sum of 1^2 + 2^2 + ... + 3 is: 14

// Test case 3
// Input:
// 0
// Output:
// The sum of 1^2 + 2^2 + ... + 0 is: 0

#include <iostream>
#include "function.h"

using namespace std;
unsigned long long P02(unsigned long long n) {
    unsigned long long S = 0;
    for (unsigned long long i = 1; i <= n; i++) {
        S += i * i;
    }
    return S;
}

void run_P02() {
    cout << "Enter n: ";
    unsigned long long n;
    if (!(cin >> n)) {
        cerr << "Error: invalid input\n";
        return;
    }

    cout << P02(n) << "\n";
}

//P20
// Test case 1
// Input:
// 6
// Output:
// Divisors of 6 are: 1 2 3 6 

// Test case 2
// Input:
// 10
// Output:
// Divisors of 10 are: 1 2 5 10 

// Test case 3
// Input:
// 1
// Output:
// Divisors of 1 are: 1 

void List_all_divisors(unsigned long long n) {
    unsigned long long divisors1[100000];  
    unsigned long long divisors2[100000]; 
    int cnt1 = 0, cnt2 = 0;

    for (unsigned long long i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            divisors1[cnt1++] = i;        
            if (i != n / i)
                divisors2[cnt2++] = n / i; 
        }
    }

    for (int i = 0; i < cnt1; i++)
        cout << divisors1[i] << " ";
    for (int i = cnt2 - 1; i >= 0; i--)
        cout << divisors2[i] << " ";

    cout << "\n";
}

void run_P20() {
    cout << "Enter n: ";
    unsigned long long n;
    if (!(cin >> n) || n == 0) {
        cerr << "Error: invalid input\n";
        return;
    }

    List_all_divisors(n);
}

//P23

    unsigned long long P23(unsigned long long n) {
        unsigned long long count = 0;
        for (unsigned long long i = 1; i * i <= n; i++) {
            if (n % i == 0) {
                if (i * i == n)
                    count += 1;   
                else
                    count += 2;   
            }
        }
        return count;
    }
void run_P23() {
    cout << "Enter n: ";
    unsigned long long n;
    if (!(cin >> n) || n == 0) {
        cerr << "Error: invalid input\n";
        return;
    }
}


