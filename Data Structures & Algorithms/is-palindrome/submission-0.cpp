class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0, j = s.size();

        while(i<j){
            if(!(isdigit(s[i]) || isalnum(s[i]))) i++;
            else if(!(isdigit(s[j]) || isalnum(s[j]))) j--;
            else if(tolower(s[i]) != tolower(s[j])) return false;
            else{
                i++; j--;
            }
        }

        return true;
    }
};
