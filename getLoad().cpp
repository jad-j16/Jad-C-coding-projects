#include <iostream>
using namespace std;

const int ROWS = 4;
const int COLS = 5;


int getLoad(string arr[ROWS][COLS], int what = 0);

int main() {
    string timetable[ROWS][COLS];


    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            timetable[i][j] = "";
    }
    }

    int n;
    cout << "How many courses do you have per week? ";
    cin >> n;

    for (int k = 0; k < n; k++) {
        string course;
        int day, slot;

        cout << "\nEnter course name: ";
        cin >> course;

        cout << "Enter day (0=Mon, 1=Tue, 2=Wed, 3=Thu, 4=Fri): ";
        cin >> day;

        cout << "Enter time slot:\n";
        cout << "0=09:00-11:50\n1=12:10-15:00\n2=15:10-18:00\n3=18:10-21:00\n";
        cin >> slot;

        // Store course
        if (day >= 0 && day < COLS && slot >= 0 && slot < ROWS) {
            timetable[slot][day] = course;
        } else {
            cout << "Invalid input! Try again.\n";
            k--;
    }
    }

    cout << "\nTotal hours: " << getLoad(timetable) << endl;
    cout << "Total courses: " << getLoad(timetable, 1) << endl;
    cout << "Days with courses: " << getLoad(timetable, 2) << endl;
    cout << "Night courses: " << getLoad(timetable, 3) << endl;

    return 0;
}


int getLoad(string arr[ROWS][COLS], int what) {
    int count = 0;

    if (what == 0) { 
        for (int i = 0; i < ROWS; i++) {
            for (int j = 0; j < COLS; j++) {
                if (arr[i][j] != "") {
                    count += 3;
    }
    }
    }
    }
    else if (what == 1) {
        for (int i = 0; i < ROWS; i++) {
            for (int j = 0; j < COLS; j++) {
                if (arr[i][j] != "") {
                    count++;
    }
    }
    }
    }
    else if (what == 2) {
        for (int j = 0; j < COLS; j++) {
            bool hasCourse = false;
            for (int i = 0; i < ROWS; i++) {
                if (arr[i][j] != "") {
                    hasCourse = true;
                }
            }
            if (hasCourse) count++;
    }
    }
    else if (what == 3) {
        for (int j = 0; j < COLS; j++) {
            if (arr[3][j] != "") {
                count++;
    }
    }
    }

    return count;
}
