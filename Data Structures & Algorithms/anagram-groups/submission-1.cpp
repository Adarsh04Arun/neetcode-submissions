class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> l;
        vector<vector<string>> res;
        for(auto s : strs){
            string sortx = s;
            sort(sortx.begin(),sortx.end());
            l[sortx].push_back(s);
        }
        for(auto x : l){
            res.push_back(x.second);
        }
        return res;
    }
};
