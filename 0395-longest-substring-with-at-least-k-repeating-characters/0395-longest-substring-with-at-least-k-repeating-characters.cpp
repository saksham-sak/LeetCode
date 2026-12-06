class Solution {
public:
    int longestSubstring(string s, int k) {

        int n = s.size();
        int ans = 0;

        for(int target = 1; target <= 26; target++) {

            unordered_map<char,int> freq;

            int i = 0, j = 0;
            int unique = 0;
            int count = 0;

            while(j < n) {

                freq[s[j]]++;

                if(freq[s[j]] == 1)
                    unique++;

                if(freq[s[j]] == k)
                    count++;

                while(unique > target) {

                    if(freq[s[i]] == k)
                        count--;

                    freq[s[i]]--;

                    if(freq[s[i]] == 0) {
                        unique--;
                        freq.erase(s[i]);
                    }

                    i++;
                }

                if(unique == target && unique == count) {
                    ans = max(ans, j - i + 1);
                }

                j++;
            }
        }

        return ans;
    }
};