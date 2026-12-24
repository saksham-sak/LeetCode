
class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int i = 0;
        int j = 0;
        int n = arr.size();
        int ans = 0;
        int currentSum = 0;

        while(j < k) {
            currentSum += arr[j];
            j++;
        }

        if(currentSum >= k * threshold) {
            ans++;
        }

        while(j < n) {
            currentSum += arr[j];

            if(j - i + 1 > k) {
                currentSum -= arr[i];
                i++;
            }

            if(currentSum >= k * threshold) {
                ans++;
            }

            j++;
        }

        return ans;
    }
};
