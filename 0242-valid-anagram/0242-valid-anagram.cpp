class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        map<char,int>mp1;
        map<char,int>mp2;
        for(int i=0;i<s.size();i++){
            mp1[s[i]]++;
        }
        for(int i=0;i<t.size();i++){
            mp2[t[i]]++;
        }
        for(auto i:mp1){
            if(i.second!=mp2[i.first]){
                return false;
            }
        }
        return true;
    }
};