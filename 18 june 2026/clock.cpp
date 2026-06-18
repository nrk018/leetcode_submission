#include <bits/stdc++.h>
using namespace std;
class Solution {
    public:
        double angleClock(int hour, int minutes) {
            // Angle made by minute hand
            double minuteAngle = minutes * 6.0;
            // Angle made by hour hand
            double hourAngle = (hour % 12) * 30.0 + minutes * 0.5;
            // Difference between the two angles
            double diff = abs(hourAngle - minuteAngle);
            // Return the smaller angle
            return min(diff, 360.0 - diff);
        }
    };

// Minute hand angle = minutes × 6
// Hour hand angle = hour × 30 + minutes × 0.5
// Difference = abs(hourAngle - minuteAngle)
// Answer = min(diff, 360 - diff)


int main() {
    Solution sol;
    cout << sol.angleClock(12, 30) << endl;  // 165
    cout << sol.angleClock(3, 30) << endl;   // 75
    return 0;
}
