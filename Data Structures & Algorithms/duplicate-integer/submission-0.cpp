class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int> dupmap;
        for(int i=0;i<nums.size();i++){
            if(dupmap.find(nums[i])==dupmap.end()){
                dupmap[nums[i]]++;
            }
            else{
                return true;
            }
        }
        return false;
    }
};