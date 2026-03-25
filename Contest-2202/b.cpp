#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    
    vector<string> results;

    int testCases;
    cin >> testCases;
    while (testCases--) {
        int length;
        cin >> length;
        string str;
        cin >> str;
        
        
        int minVal = 0, maxVal = 0, parity = 0;
        bool valid = true;

        for (int idx = 0; idx < length && valid; idx++) {
            char ch = str[idx];
            bool sameType = (length + idx) % 2 == 1;

            if (sameType) {
                if (ch == '?') {
                    maxVal = maxVal + 1;
                    parity = 0;
                } else if (ch == 'a') {
                    if (parity == 2) { valid = false; break; }
                    int rangeStart, rangeEnd;
                    if (parity == 0) {
                        rangeStart = minVal + (minVal % 2);
                        rangeEnd   = maxVal - (maxVal % 2);
                    } else {
                        rangeStart = minVal; rangeEnd = maxVal;
                    }
                    if (rangeStart > rangeEnd) { valid = false; break; }
                    minVal = rangeStart; maxVal = rangeEnd + 1; parity = 0;
                } else {
                    if (parity == 1) { valid = false; break; }
                    int rangeStart, rangeEnd;
                    if (parity == 0) {
                        rangeStart = minVal + (1 - minVal % 2);
                        rangeEnd   = maxVal - (1 - maxVal % 2);
                    } else {
                        rangeStart = minVal; rangeEnd = maxVal;
                    }
                    if (rangeStart > rangeEnd) { valid = false; break; }
                    minVal = rangeStart; maxVal = rangeEnd + 1; parity = 0;
                }
            } else {
                if (ch == '?') {
                    maxVal = maxVal + 1;
                    parity = 0;
                } else if (ch == 'a') {
                    if (parity == 0) {
                        minVal = minVal | 1;
                        maxVal = maxVal | 1;
                    } else if (parity == 1) {
                        minVal++; maxVal++;
                    }
                    parity = 2;
                } else {
                    if (parity == 0) {
                        minVal = minVal + (minVal % 2);
                        maxVal = maxVal + (maxVal % 2);
                    } else if (parity == 2) {
                        minVal++; maxVal++;
                    }
                    parity = 1;
                }
            }
        }

        results.push_back(valid ? "YES" : "NO");
    }

    for(int i = 0; i < results.size(); i++) {
        cout << results[i] << "\n";
    }
}