#include <iostream>
#include <vector>
using namespace std;

int main() {
    int testCount;
    cin >> testCount;

    vector<string> results;

    while (testCount--) {
        int lengthN, stripCount;
        cin >> lengthN >> stripCount;

        vector<string> paperStrips(stripCount);
        for (int i = 0; i < stripCount; i++)
            cin >> paperStrips[i];

        vector<int> divisors;
        for (int d = 1; d * d <= lengthN; d++) {
            if (lengthN % d == 0) {
                divisors.push_back(d);
                if (d * d != lengthN)
                    divisors.push_back(lengthN / d);
            }
        }

        for (int idx = 0; idx < divisors.size(); idx++) {
            int period = divisors[idx];
            bool possible = true;
            vector<char> periodChar(period);

            for (int modPos = 0; modPos < period; modPos++) {
                vector<bool> allowedChar(26, true);

                for (int pos = modPos; pos < lengthN; pos += period) {
                    vector<bool> presentChar(26, false);
                    for (int s = 0; s < stripCount; s++)
                        presentChar[paperStrips[s][pos] - 'a'] = true;

                    for (int c = 0; c < 26; c++)
                        allowedChar[c] = allowedChar[c] && presentChar[c];
                }

                bool chosen = false;
                for (int c = 0; c < 26; c++) {
                    if (allowedChar[c]) {
                        periodChar[modPos] = char('a' + c);
                        chosen = true;
                        break;
                    }
                }

                if (!chosen) {
                    possible = false;
                    break;
                }
            }

            if (possible) {
                string decrypted(lengthN, 'a');
                for (int i = 0; i < lengthN; i++)
                    decrypted[i] = periodChar[i % period];
                results.push_back(decrypted);
                break;
            }
        }
    }

    for (int i = 0; i < results.size(); i++)
        cout << results[i] << "\n";

    return 0;
}
