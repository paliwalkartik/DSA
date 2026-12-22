// LeetCode 268: Missing Number
// Time Complexity: O(N)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

int missingNumber(const vector<int>& nums) {
    int xor1 = 0, xor2 = 0;
    int n = nums.size();
    for (int i = 0; i < n; i++) {
        xor2 = xor2 ^ nums[i];
        xor1 = xor1 ^ i;
    }
    xor1 = xor1 ^ n;
    return xor1 ^ xor2;
}

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) cin >> nums[i];

    cout << missingNumber(nums) << "\n";
    return 0;
}