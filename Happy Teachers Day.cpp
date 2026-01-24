#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include <cstdlib>
#include <ctime>
using namespace std;


#ifdef _WIN32
#include <windows.h>
void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}
#else

void setColor(int color) {
    cout << "\033[" << color << "m";
}
#endif

void typeWriter(string text, int delay = 40, int color = 7) {
    setColor(color);
    for (char c : text) {
        cout << c << flush;
        this_thread::sleep_for(chrono::milliseconds(delay));
    }
    cout << endl;
    setColor(7); 
}

void snowfall(int rows = 10, int cols = 60, int flakes = 80) {
    srand(time(0));
    string symbols = "*.+o";
    for (int i = 0; i < flakes; i++) {
        int x = rand() % cols;
        char snow = symbols[rand() % symbols.size()];
        int color = 7 + rand() % 8; 
        setColor(color);
        cout << string(x, ' ') << snow << endl;
        this_thread::sleep_for(chrono::milliseconds(70));
    }
    cout << "\n\n";
    setColor(7);
}

int main() {
    system("cls"); 
    snowfall();   
    cout << "\n\n";
    typeWriter("                HAPPY TEACHERS' DAY           ", 70, 14); // Yellow
    cout << "\n";

    typeWriter("Dear Teacher,", 50, 11); 
    cout << "\n";

    typeWriter("On this special day, I want to sincerely thank you for your guidance,", 30, 10);
    typeWriter("your patience, and the countless efforts you put into shaping our future.", 30, 10);
    typeWriter("You are not just a teacher, but an inspiration and a role model.", 30, 13); 
    cout << "\n";

    typeWriter("Wishing you health, happiness, and success always!", 40, 12); 
    cout << "\n";

    typeWriter("With gratitude and respect,", 50, 11); 
    typeWriter("Your Student,", 50, 14); 
    typeWriter("Uzair Ali ", 50, 10); 

    cout << "\n\n";
    system("pause");
    return 0;
}
