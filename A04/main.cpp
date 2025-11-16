//25125071
// Le Quynh Anh
// 25A01
// Declaration B: ChatGPT. GPT-5, OpenAI, chat.openai.com, accessed 15:23 on Nov 9, 2025, prompt:“Make the menu of these problems, using switch function” + "giải thích code" - used to assist making the menu of the homework*/

#include <string>
#include <iostream>
#include "function.h"
using namespace std;

static void print_menu() {
    cout << "0. Exit\n 1.Start P02\n 2.Start P20\n 3. Start P23\n 4. Start P400\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    while (true) {
        print_menu();
        cout << "Please choose a number to start (0 - 4)";
        int choice;
        if (!(cin >> choice)) {
            cout << "Invalid input. Try again. \n";
            break;
            switch (choice) {
            case 0:
                cout << "Bye\n";
                return 0;
            case 1:
                run_P02();
                break;
            case 2:
                run_P20();
                break;
            /*case 3:
                P23_Run();
                break;
            case 4:
                P400_Run();
                break;*/

            default:
                cout << "Invalid choice. Please select from the menu.\n";
                break;
            }
            cout << "\n";
        }
        return 0;
    }