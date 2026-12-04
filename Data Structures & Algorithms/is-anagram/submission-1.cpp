class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        unordered_map<char,int> cmp_s;
        unordered_map<char,int> cmp_t;
        for(int i=0;i<s.length();i++){
            cmp_s[s[i]]++;
        }
        for(int i=0;i<t.length();i++){
            cmp_t[t[i]]++;
        }

        if(cmp_s != cmp_t)return false;
        return true;
    }
};
