class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> op;
        unordered_map<int,int> count;
        for(int i=0;i< nums.size();i++){
            count[nums[i]]++;
        }
        while(k--){
            int max=0;
            int num=0;
            for(auto& it:count){
                if(it.second>=max){
                    max=it.second;
                    num=it.first;
                }
            }
            count.erase(num);
            op.push_back(num);
        }
        return op;
    }
};
