class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        // Store value -> index
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Process operations
        for(auto &op : operations) {

            int old = op[0];
            int newVal = op[1];

            int idx = mp[old];

            nums[idx] = newVal;

            mp.erase(old);

            mp[newVal] = idx;
        }

        return nums;
    }
};