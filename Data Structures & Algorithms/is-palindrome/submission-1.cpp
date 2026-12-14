class Solution {
public:
    bool isPalindrome(string s) {
        int x = 0; int y = s.size()-1;
        while(x < y){
            while(x<y && !isalnum((unsigned char)s[x])) x++;
            while(x<y && !isalnum((unsigned char)s[y])) y--;
            if(tolower((unsigned char)s[x]) != tolower((unsigned char)s[y])){
                return false;
            };
            x++;y--;
        };
        return true;
    }
        
};
