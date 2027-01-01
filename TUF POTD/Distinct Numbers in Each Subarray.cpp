class Solution {
public:
    vector<int> distinctNumbers(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        vector<int> ans;

        int n = nums.size();

        // First window
        for (int i = 0; i < k; i++) {
            mp[nums[i]]++;
        }

        ans.push_back(mp.size());

        // Slide the window
        for (int i = k; i < n; i++) {

            // Remove outgoing element
            mp[nums[i - k]]--;

            if (mp[nums[i - k]] == 0) {
                mp.erase(nums[i - k]);
            }

            // Add incoming element
            mp[nums[i]]++;

            ans.push_back(mp.size());
        }

        return ans;
    }
};