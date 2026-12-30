class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string, int> freq;

        for (auto word : arr) {
            freq[word]++;
        }

        for (auto word : arr) {
            if (freq[word] == 1) {
                k--;

                if (k == 0) {
                    return word;
                }
            }
        }

        return "";
    }
};