class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        int i = 0;
        int n = nums.size();
        unordered_set<int> st;

        while(i < n){

            if(st.size() > k){
                st.erase(nums[i - k - 1]);
            }

            if(st.find(nums[i]) != st.end()){
                return true;
            }

            st.insert(nums[i]);
            i++;

        }
        return false;
        
    }
};