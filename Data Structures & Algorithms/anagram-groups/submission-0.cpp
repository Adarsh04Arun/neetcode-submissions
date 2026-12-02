class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string, vector<string>> l;
        for(string x : strs){
            string sorteds = x;
            sort(sorteds.begin(),sorteds.end());
            l[sorteds].push_back(x);
        }
        vector<vector<string>> res;
        for(auto pair : l){
            res.push_back(pair.second);
        }
        return res;
    }
};
