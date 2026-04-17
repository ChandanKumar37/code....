#include <iostream>
using namespace std;
bool subsetSum(int set[], int n, int target) {
    bool dp[target + 1];
    int parent[target + 1]; 
    for (int i = 0; i <= target; ++i) {
        dp[i] = false;
        parent[i] = -1;
    }
    dp[0] = true;
    for (int i = 0; i < n; ++i) {
        for (int j = target; j >= set[i]; --j) {
            if (!dp[j] && dp[j - set[i]]) {
                dp[j] = true;
                parent[j] = i;  
            }
        }
    }
    if (!dp[target]) {
        cout << "No subset with the given sum exists." << endl;
        return false;
    }
    cout << "Subset with the given sum exists. The subset is: ";
    int sum = target;
    while (sum > 0) {
        int idx = parent[sum];
        cout << set[idx] << " ";
        sum -= set[idx];
    }
    cout << endl;
    return true;
}
int main() {
    int set[] = {3, 34, 4, 12, 5, 2};
    int target = 7;
    int n = sizeof(set) / sizeof(set[0]);
    subsetSum(set, n, target);
    
    return 0;
}
