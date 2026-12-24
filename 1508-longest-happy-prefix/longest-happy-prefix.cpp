class Solution {
public:
    string longestPrefix(string s) {
           int n = s.size();
         vector<int> lps(n, 0);
         int length = 0;
        int index = 1;
         while (index < n) {
            if (s[index] == s[length]) {
                length++;
                lps[index] = length;
                index++;
            }
            else if (length > 0) {
                length = lps[length - 1];
            }
            else {
                lps[index] = 0;
                index++;
            }
        }
       return s.substr(0, lps[n - 1]);
    }
};