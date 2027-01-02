class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int second = -1;
        int i = 0;
        while(i < s.length()) {
            if(s[i] >= 48 && s[i] <= 57) {
                int num = s[i] - 48;
                if(num > largest) {
                    second = largest;
                    largest = num;
                }
                else if(num < largest && num > second) {
                    second = num;
                }
            }
            i++;
        }
        return second;
    }
};