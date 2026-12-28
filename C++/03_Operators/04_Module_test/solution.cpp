#include <iostream>
using namespace std;

int main() {
    int time1 = 1430;
    int time2 = 1615;
    int time1_hours = time1 / 100;
    int time1_minute = time1 - (time1_hours*100);
    int time2_hours = time2 / 100;
    int time2_minute = time2 - (time2_hours*100);

    int hours_difference = time2_hours - time1_hours;
    int minute_difference = time2_minute - time1_minute;
    int hours_to_minutes = hours_difference * 60;

    cout << "Time difference in minutes: " << hours_to_minutes + minute_difference << endl;
    return 0;
}