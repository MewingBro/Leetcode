class Solution {
public:
    bool isPalindrome(int x) {

        std::string s1 = std::to_string(x);

        std::string s2 = "";

        bool res = true;

        for (int i = 0; i < s1.size(); i++){
            s2 = s1[i] + s2;
        }

        if (s1 == s2) {
            res = true;
        } else {
            res = false;
        }

    return res;
    }
};