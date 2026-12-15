class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {

        long long xr = 0;

        for(int num : nums) {
            xr ^= num;
        }

        long long bit = xr & (-xr);

        int a = 0, b = 0;

        for(int num : nums) {
            if(num & bit) {
                a ^= num;
            }
            else {
                b ^= num;
            }
        }

        return {a, b};
    }
};