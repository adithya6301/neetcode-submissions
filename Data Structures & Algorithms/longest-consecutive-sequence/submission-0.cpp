class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> st;
        int len=nums.size();
        unordered_set<int> chk(nums.begin(),nums.end());
        int maxlen=0,currlen=1;
        for (int x : chk) {
            if (chk.find(x - 1) == chk.end()) {
                int current = x;
                int currlen = 1;

                while (chk.find(current + 1) != chk.end()) {
                    current++;
                    currlen++;
                }

                maxlen = max(maxlen, currlen);
            }
        }
        return maxlen;
    }


};
