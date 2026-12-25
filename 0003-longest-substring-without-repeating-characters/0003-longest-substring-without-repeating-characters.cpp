class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0;
        int j = 0;
        int n = s.size();
        int ans = 0;
        unordered_set<char> unq;

        while(j < n){
            while(unq.count(s[j])){
                unq.erase(s[i]);
                i++;
            }
            unq.insert(s[j]);

            ans = max(ans,j - i + 1);
            j++;
        }

        return ans;
        
    }
};