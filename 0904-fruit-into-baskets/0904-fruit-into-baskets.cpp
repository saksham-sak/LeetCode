class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int i = 0;
        int j = 0;
        int n = fruits.size();
        int ans = 0;
        unordered_map<int,int> freq;

        while(j < n){
            freq[fruits[j]]++;

            while(freq.size() > 2){
                freq[fruits[i]]--;
                if(freq[fruits[i]] == 0){
                    freq.erase(fruits[i]);
                }
                i++;
            }

            ans = max(ans,j - i + 1);
            j++;
        }

        return ans;
    }
};