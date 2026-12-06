class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int k = nums.size();
        int len = nums.size();
        vector<int> op(len);;
        int product =1;
        for(int i=0;i<len;i++){
            op[i] = product;
            product *= nums[i];
        }
        product =1;
        for(int i=len-1;i>-1;i--){
            op[i] = product*op[i];
            product *= nums[i];
        }

        return op;
    }
};
