class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        vector<string> ans;
        unordered_map<string,int> freq;

        int i = 0;
        int j = 0;
        int n = s.size();
        string word;

        while(j < n){
            word += s[j];

            if(j - i + 1 == 10){
                freq[word]++;
                i++;
                word.erase(0, 1);
            }

            j++;
        }

        for(auto [str,count] : freq){
            if(count > 1){
                ans.push_back(str);
            }
        }

        return ans;
    }
};