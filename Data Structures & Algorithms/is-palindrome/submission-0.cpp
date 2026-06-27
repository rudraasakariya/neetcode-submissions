class Solution {
public:
    bool isPalindrome(string s) {

    if (s.empty()) return true;
    int front = 0;
    int last = s.size() - 1;

    while(front < last){

if(!isalnum(s[front])){
    ++front;
    continue;
}

if(!isalnum(s[last])){
    --last;
    continue;
}

        if(isalnum(s[front]) && isalnum(s[last])){
            if(tolower(s[front]) == tolower(s[last])){
                front++;
                last--;
            }
            else{
                return false;
            }
        }
    }
        return true;
    }
};
