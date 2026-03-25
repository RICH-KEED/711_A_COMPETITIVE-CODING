#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;

    vector<long long> results;

    while(t--) {
        long long n;
        cin >> n;

        long long temp = n;
        long long k = 1;

        for(long long i = 2; i * i <= temp; i++) {
            if(temp % i == 0) {
                k *= i;              
                while(temp % i == 0)
                    temp /= i;       
            }
        }

        if(temp > 1)
            k *= temp;   

        results.push_back(k);
    }

    for(long long res : results)
        cout << res << endl;

    return 0;
}