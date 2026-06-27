class Solution {
public:
    bool isPalindrome(string s) {

        if(s.empty())
            return true;
        
        int front = 0;
        int last = s.size() - 1;
        while(front < last){
            while(!isalnum(s[front]) && front < last){
                ++front;
            }

            while(!isalnum(s[last]) && front < last){
                --last;
            }

            if(tolower(s[front]) != tolower(s[last])){
                cout<<s[front]<<" "<<s[last];
                return false;
            }

            ++front;
            --last;
        }
        return true;
    }
};
