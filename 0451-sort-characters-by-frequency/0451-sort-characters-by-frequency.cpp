class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> freq;
        priority_queue<pair<int, char>> pq;
        string ans = "";

        for(auto ch : s){
            freq[ch]++;
        }

        for(auto [ch,count] : freq){
            pq.push({count,ch});
        }

        while(!pq.empty()){
            auto [count,ch] = pq.top();
            pq.pop();

            for(int i = 0; i < count;i++){
                ans += ch;
            }
        }

        return ans;
    }
};