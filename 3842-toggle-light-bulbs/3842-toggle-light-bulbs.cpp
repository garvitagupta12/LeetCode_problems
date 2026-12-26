class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> ans;
        for(int x : bulbs)
        {
            if(!ans.erase(x))
            {
                ans.insert(x);
            }
        }
        return {ans.begin(),ans.end()};
    }
};