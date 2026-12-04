class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mpp;
        vector<int> op;
        int len = nums.size();
        for(int i=0;i<len;i++){
            int a = target - nums[i];
            if(mpp.find(a)!=mpp.end()){
                op.push_back(mpp[a]);
                op.push_back(i);
                return op;
            }
            else{
                mpp[nums[i]]=i;
            }
        }
        return op;
    }
};
