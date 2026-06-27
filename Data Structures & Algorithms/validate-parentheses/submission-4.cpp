class Solution {
public:
    bool isValid(string s) {

        if(s.size() == 1){
            return false;
        }

        unordered_map<char , char> brackets = {
            {'(' , ')'},
            {'{' , '}'},
            {'[' , ']'}
        };

        stack<char> seen;

        for(char c : s){
            if(brackets.count(c)){
                seen.push(brackets[c]);
            } else{
                if(seen.empty() || seen.top() != c) {
                    return false;
                }
                seen.pop();
            }
        }

        return seen.empty();
    }
};
