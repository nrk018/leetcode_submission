#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int currAltitude = 0;
        int maxAltitude = 0;

        for ( int g : gain ){
            currAltitude += g;
            maxAltitude = max(maxAltitude, currAltitude);
        }

        return maxAltitude;
    }
};

int main() {
    Solution sol;
    vector<int> gain = {-5,1,5,0,-7};
    cout << sol.largestAltitude(gain) << endl; // Output: 1
    return 0;
}