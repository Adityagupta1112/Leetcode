class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;
        unordered_map<string,vector<string>>mp;
        for(auto &str:strs){
            string sort_str=str;
            sort(sort_str.begin(),sort_str.end());
            mp[sort_str].push_back(str);
        }
        for(auto & it:mp){ 
            ans.push_back(it.second);
        }
        return ans;
    }
};