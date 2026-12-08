class Solution {
public:
    bool isValid(string s) {
        std::pair<char, char> p1 = {'(', ')'};
        std::pair<char, char> p2 = {'{', '}'};
        std::pair<char, char> p3 = {'[', ']'};
        stack<char> inter;
        for (char c : s) {
            if(p1.first == c || p2.first == c || p3.first == c){
                inter.push(c);
            }else if(inter.empty()){
                return false;
            }else{
                if(p1.first == inter.top() && c == p1.second){
                    inter.pop();
                } else if(p2.first == inter.top() && c == p2.second){
                    inter.pop();
                } else if(p3.first == inter.top() && c == p3.second){
                    inter.pop();
                } else {
                    return false;
                }
            };
        };
        return inter.empty();
    }
};