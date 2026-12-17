class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long m1 = 0;
        long long m2 = 0;
        for(int i = 0 ; i < n ; i++){
            long long val = abs(nums[i]);
            if(val > m1){
                m2 = m1;
                m1 = val;
            }
            else if(val > m2){
                m2 = val;
            }
        }
        return m1 * m2 * 1e5;
    }
};