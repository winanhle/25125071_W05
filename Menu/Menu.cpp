/*Declaration B: ChatGPT 5, OopenAi, Accessed: 9:05 Nov 16. Prompt: "using the aforemention format, generate code for 9 -> 14, giai thich string, substring, substring.find,...*/

#include <iostream>
#include <fstream>
#include "P400function.h"
#include "P401function.h"
#include "P402function.h"
using namespace std;

void displayMenu() {
    cout << "\n--- Main Menu ---\n";
    cout << "1. P400\n";
    cout << "2. P401\n";
    cout << "3. P402\n";
    cout << "4. P403\n";
    cout << "5. P405\n";
    cout << "0. Exit\n";
    cout << "Enter your choice: ";
}

void Intro(Fraction a, Fraction b) {
    cout << "Please input fraction a here: \n";
    cin >> a;
    cout << "Please intput fraction b here: \n";
    cin >> b;
    ofstream openFile;
    openFile.open("text.txt");
    c = addFraction(a, b);
    openFile.close();
}

int main() {
    int choice;
    do {
        displayMenu();
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "\n--- You chose P400 ---\n";
            
            break;
        case 2:
            cout << "\n--- You chose P401 ---\n";
           
            break;
        case 3:
            cout << "\n--- You chose P402 ---\n";
            
            break;
        case 4:
            cout << "\n--- You chose P403 ---\n";
            
            break;
        case 5:
            cout << "\n--- You chose P405 ---\n";
        case 0:
            cout << "\nExiting program\n";
            break;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);

    return 0;
}
