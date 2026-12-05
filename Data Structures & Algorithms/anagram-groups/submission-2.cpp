class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> op;
        unordered_map<string,vector<string>> check;
        int len = strs.size();
        for(int i=0;i<len;i++){
            string sortedS = strs[i];
            sort(sortedS.begin(),sortedS.end());
            check[sortedS].push_back(strs[i]);
        }
        for(auto& it: check){
            op.push_back(it.second);
        }
        return op;
    }
};
