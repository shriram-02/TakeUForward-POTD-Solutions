
class Solution {
public:
    int numberOfOddSubarrays(vector<int>& nums, int k) {
        int count = 0;
        int prefixSum = 0;
        unordered_map<int, int> mp;

        mp[0] = 1;

        for (int num : nums) {
            prefixSum += num % 2;

            if (mp.find(prefixSum - k) != mp.end()) {
                count += mp[prefixSum - k];
            }

            mp[prefixSum]++;
        }

        return count;
    }
};
