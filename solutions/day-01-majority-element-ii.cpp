
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        map<int, int> freq;
        vector<int> ans;

        int n = nums.size();

        // Count frequency of each element
        for (int i = 0; i < n; i++) {
            freq[nums[i]]++;
        }

        // Find elements appearing more than n/3 times
        for (auto it : freq) {
            if (it.second > n / 3) {
                ans.push_back(it.first);
            }
        }

        return ans;
    }
};
