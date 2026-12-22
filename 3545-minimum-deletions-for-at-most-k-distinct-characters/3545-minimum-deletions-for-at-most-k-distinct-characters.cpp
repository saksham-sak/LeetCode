class Solution {
public:
    int minDeletion(string s, int k) {
       vector <int> freq(26,0);

       for(auto ch:s){
            freq[ch - 'a']++;
       } 


       vector <int> v;
       for(auto f : freq){
        if(f > 0){
            v.push_back(f);
        }
       }

       sort(v.begin(),v.end());

       int n = v.size();
       int del = 0;

       for(int i = 0; i < n-k;i++){
        del += v[i];
       }

       return del;
    }
};