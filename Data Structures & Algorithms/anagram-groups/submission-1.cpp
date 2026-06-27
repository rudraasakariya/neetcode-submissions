class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        map<map<char, int>, vector<string>> anagrams;
        for(int i = 0; i < strs.size(); i++){
            map <char, int> temp;
            for(int j = 0; j < strs[i].size(); j++){
                temp[strs[i][j]]++;
            }
            anagrams[temp].push_back(strs[i]);
        }
       
        vector<vector<string>> result;
        for(auto const& [char_counts, str_list] : anagrams){
            result.push_back(str_list);
        }
       
        return result;
    }
};
