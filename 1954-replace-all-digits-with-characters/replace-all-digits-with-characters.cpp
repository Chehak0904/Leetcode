class Solution {
public:
    string replaceDigits(string s) {

        string output = "";
        for (int i = 0; i < s.length(); i++) {
            if (i % 2 == 0) {
                output += s[i];
            } else {
                int shift = s[i]-'0';
                char new_char = s[i-1] + shift;
                output += new_char;
            }
        }
        return output;
    }
};