#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int testCases;
    cin >> testCases;
    vector<int> result;

    while (testCases--)
    {
        int length;
        cin >> length;
        

        vector<int> sequence(length);
        for (int i = 0; i < length; i++)
            cin >> sequence[i];

        vector<int> previousCost(7), currentCost(7);

        for (int value = 1; value <= 6; value++)
            previousCost[value] = (sequence[0] == value ? 0 : 1);

        for (int index = 1; index < length; index++)
        {
            for (int value = 1; value <= 6; value++)
                currentCost[value] = 1e9;

            for (int currValue = 1; currValue <= 6; currValue++)
            {
                for (int prevValue = 1; prevValue <= 6; prevValue++)
                {
                    if (currValue != prevValue && currValue + prevValue != 7)
                    {
                        int cost = previousCost[prevValue] + 
                                   (sequence[index] == currValue ? 0 : 1);

                        currentCost[currValue] = 
                            min(currentCost[currValue], cost);
                    }
                }
            }

            previousCost = currentCost;
        }

        int minimumChanges = 1e9;
        for (int value = 1; value <= 6; value++)
            minimumChanges = min(minimumChanges, previousCost[value]);

        result.push_back(minimumChanges);
        
    }
    for (int i = 0; i < result.size(); i++)
        cout << result[i] << "\n";
    return 0;
}
