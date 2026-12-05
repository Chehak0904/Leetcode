
class Solution {
public:
    string resultingString(string s) {
        string str = "";

        for(int i = 0; i < s.length(); i++) {
            char ch = s[i];

            if(str.empty()) {
                str += ch;
            }
            else if(str.back() == ch-1 || str.back() == ch+1 ||
                   (str.back() == 'a' && ch == 'z') ||
                   (str.back() == 'z' && ch == 'a')) {
                str.pop_back();
            }
            else {
                str += ch;
            }
        }

        return str;
    }
};
