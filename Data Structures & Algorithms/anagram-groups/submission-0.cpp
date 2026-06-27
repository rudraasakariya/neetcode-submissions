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

        // To print the map (for debugging or understanding):
        for(auto const& [char_counts, str_list] : anagrams) {
            
            for (auto const& [char_key, count] : char_counts) {
                cout << char_key << ":" << count << ", ";
            }
        
            for (const string& s : str_list) {
                cout << s << ", ";
            }
            cout << "\n";
        }
       
        vector<vector<string>> result;
        for(auto const& [char_counts, str_list] : anagrams){
            result.push_back(str_list);
        }
       
        return result;
    }
};
