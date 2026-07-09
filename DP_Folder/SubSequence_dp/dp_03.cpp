#include<bits/stdc++.h>
using namespace std;

int func(int i, int currSum, int totalSum, vector<int>& nums) {
    if(i == nums.size()) {
        return abs(totalSum - 2 * currSum);
    }

    int take = func(i+1, currSum + nums[i], totalSum, nums);
    int notTake = func(i+1, currSum, totalSum, nums);

    return min(take, notTake);
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    int totalSum = 0;

    for(int i = 0; i < n; i++) {
        cin >> nums[i];
        totalSum += nums[i];
    }

    cout << func(0, 0, totalSum, nums);

    return 0;
}