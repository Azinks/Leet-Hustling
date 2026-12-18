class Solution {
public:
    long long numberOfWays(string s) {
        long long ans =0;
        int n = s.size();
        long long totalone = count(s.begin(),s.end(),'1'),totalzero = count(s.begin(),s.end(),'0'),preone =0,prezero =0;
        for(int i=0;i<n;i++)
        {
            if(s[i] == '1')
            {
                ans += prezero*totalzero;
                preone++;
                totalone--;
            }
            else
            {
                ans += preone*totalone;
                prezero++;
                totalzero--;
            }
        }
        return ans;
    }
};