class Solution {
public:
    int secondHighest(std::string s) {
        int largest = -1;
        int second_largest = -1;

        for (char c : s) {
            if (std::isdigit(c)) {
                int num = c - '0';
                if (num > largest) {
                    second_largest = largest;
                    largest = num;
                } else if (num < largest && num > second_largest) {
                    second_largest = num;
                }
            }
        }

        return second_largest;
    }
};