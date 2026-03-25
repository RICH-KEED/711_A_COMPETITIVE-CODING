#include <bits/stdc++.h>
using namespace std;

int main(){
    int testCases;
    scanf("%d", &testCases);
    vector<int> results(testCases);
    for(int idx = 0; idx < testCases; idx++){
        int size;
        scanf("%d", &size);
        vector<int> arr(size);
        for(int j = 0; j < size; j++) scanf("%d", &arr[j]);
        
        int count = 1;
        int base = arr[0];
        for(int j = 1; j < size; j++){
            if(arr[j] > arr[j-1] + 1 || arr[j] <= base){
                count++;
                base = arr[j];
            }
        }
        results[idx] = count;
    }
    for(int k = 0; k < testCases; k++) printf("%d\n", results[k]);
    return 0;
}
