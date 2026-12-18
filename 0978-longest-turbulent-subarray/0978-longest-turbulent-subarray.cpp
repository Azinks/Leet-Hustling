class Solution {
public:
    int solve(int ind , vector<int>& arr , int great_or_not , int n){
        if(ind == n){
            return 0;
        }
        int inculde = 0;
        int not_inculde = 0;
        if(ind + 1 < n){
            if(great_or_not && arr[ind + 1] > arr[ind] || great_or_not == 0 && arr[ind + 1] < arr[ind]){
                inculde = 1 + solve(ind + 1 , arr , !great_or_not , n);
            }
        }
        else{
            not_inculde = 0;
        }
        return max(inculde , not_inculde);
    }
    int maxTurbulenceSize(vector<int>& arr) {
        int n = arr.size();
        // on an ind inculde or not
        int maxlen = 1;
        for(int i = 0 ; i < n ; i++){
            maxlen = max(maxlen , 1 + max(solve(i , arr , 1 , n),solve(i , arr , 0 , n)));
        }
        return maxlen;
    }
};