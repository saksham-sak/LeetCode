
class Solution {
public:
    string replaceDigits(string s) {
        string newString;

        for(int i = 0; i < s.size(); i++) {
            if(i % 2 != 0) {
                char next = s[i-1] + (s[i] - '0');
                newString += next;
            }
            else {
                newString += s[i];
            }
        }

        return newString;
    }
};
