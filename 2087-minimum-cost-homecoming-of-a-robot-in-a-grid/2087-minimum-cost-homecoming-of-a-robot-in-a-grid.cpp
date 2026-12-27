class Solution {
public:
    int minCost(vector<int>& startPos, vector<int>& homePos, vector<int>& rowCosts, vector<int>& colCosts) {
        int r = startPos[0], c = startPos[1];
        int cost = 0;

        // move row by row towards home
        while(r != homePos[0]){
            r += (r < homePos[0]) ? 1 : -1;
            cost += rowCosts[r];
        }

        // move column by column towards home
        while(c != homePos[1]){
            c += (c < homePos[1]) ? 1 : -1;
            cost += colCosts[c];
        }

        return cost;
    }
};