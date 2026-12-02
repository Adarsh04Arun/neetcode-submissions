class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        for(int x : nums){
            count[x]++;
        }
        vector<pair<int, int>> r;
        for(auto p : count){
            r.push_back({p.second, p.first});
        }
        sort(r.rbegin(),r.rend());
        vector<int> res;
        for(int i = 0;i<k;++i){
            res.push_back(r[i].second);
        }
        return res;
    }
};
