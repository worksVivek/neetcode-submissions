class Solution {
public:
    bool isAnagram(string s, string t) {
        
        int freq[26] = {0};
        if(s.size()!=t.size()) return false;
        for(size_t i = 0 ; i<s.size(); i++){
            ++freq[s[i]-'a'];
            --freq[t[i]-'a'];
        }
        for(int c : freq){
            if(c!=0) return false;
        }
        return true;
    }
};
