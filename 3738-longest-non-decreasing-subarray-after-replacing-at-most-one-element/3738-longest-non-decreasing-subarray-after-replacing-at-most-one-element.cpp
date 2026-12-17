class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int prevlen = 0;
        int res = 1;
        while(i < n){
            int j = i;
            while(j + 1 < n && nums[j] <= nums[j + 1]){
                j++;
            }
            int len = j - i + 1;
            // incase of +1
            res = max(res, min(len+1,n));

            //merge two len
            if(i >= 2){
                bool mergLeft = (nums[i - 2] <= nums[i]);
                bool mergCurr = (i + 1 < n) && (nums[i - 1] <= nums[i + 1]);
                if(mergLeft || mergCurr){
                    res = max(res , prevlen + len);
                }
            }
            prevlen = len;
            i = j + 1;
        }
        return res;
    }
};