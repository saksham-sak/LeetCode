class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n = nums.size();

        if(n < 3) return 0;

        int count = 0;
        int i = 0;

        while(i + 2 < n) {

            int diff = nums[i + 1] - nums[i];
            int j = i + 2;

            while(j < n && nums[j] - nums[j - 1] == diff) {
                j++;
            }

            int len = j - i;

            if(len >= 3) {
                count += (len - 1) * (len - 2) / 2;
            }

            i = j - 1;
        }

        return count;
    }
};