class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> out ;
        unordered_map<string,vector<string>> seen;
        for(auto&  s : strs){
            string temp = s;
            sort(s.begin(),s.end());
            seen[s].push_back(temp);
        }
        for(auto& vec : seen){
            out.push_back(vec.second);
        }
        return out;
    }
};
