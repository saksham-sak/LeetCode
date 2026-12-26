
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;
        vector<int> ans;

        int n = nums.size();

        for (int j = 0; j < n; j++) {

            // 1. Remove expired indices
            while (!dq.empty() && dq.front() <= j - k) {
                dq.pop_front();
            }

            // 2. Remove smaller elements from the back
            while (!dq.empty() && nums[dq.back()] < nums[j]) {
                dq.pop_back();
            }

            // 3. Insert current index
            dq.push_back(j);

            // 4. Store maximum once window size reaches k
            if (j >= k - 1) {
                ans.push_back(nums[dq.front()]);
            }
        }

        return ans;
    }
};
