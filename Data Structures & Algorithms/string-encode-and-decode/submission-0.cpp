#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    string encode(vector<string>& strs) {
        string out;
        int total = 0;
        for (int i = 0; i < (int)strs.size(); i++) total += (int)strs[i].size() + 12;
        out.reserve(total);

        for (int i = 0; i < (int)strs.size(); i++) {
            out += to_string((int)strs[i].size());
            out += "#;";
            out += strs[i];
        }
        return out;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i = 0, n = (int)s.size();

        while (i < n) {
            // 1) read length (digits) until '#'
            int len = 0;
            while (i < n && s[i] != '#') {
                len = len * 10 + (s[i] - '0');
                i++;
            }

            // skip "#;"
            i += 2;

            // 2) read next len chars
            res.push_back(s.substr(i, len));
            i += len;
        }

        return res;
    }
};
