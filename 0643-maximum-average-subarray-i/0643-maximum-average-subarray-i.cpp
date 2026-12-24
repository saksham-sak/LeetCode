
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int i = 0;
        int j = 0;
        int n = nums.size();

        int sumCurrent = 0;
        double averageMax = INT_MIN;

        while (j < k) {
            sumCurrent += nums[j];
            j++;
        }

        averageMax = (double)sumCurrent / k;

        while (j < n) {
            sumCurrent += nums[j];

            if (j - i + 1 > k) {
                sumCurrent -= nums[i];
                i++;
            }

            averageMax = max(averageMax, (double)sumCurrent / k);
            j++;
        }

        return averageMax;
    }
};
