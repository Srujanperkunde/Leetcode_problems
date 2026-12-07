class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) 
    {   // here first i am sorting every string by making a copy
        // then storing the string in same group using maps 
        unordered_map<string,vector<string>>t;
        for(auto &c: strs){
            string ns=c;
            sort(ns.begin(),ns.end());
            t[ns].push_back(c);
        }
        // storing all the vectors in 1 
        vector<vector<string>> ans;
        for(auto &i:t){
            ans.push_back(i.second);
        }
        return ans;
    }
};