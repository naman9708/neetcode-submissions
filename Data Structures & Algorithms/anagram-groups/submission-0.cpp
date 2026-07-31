class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        vector<vector<string>> ans;
        unordered_map<string,vector<int>> temp;
        for(int i=0;i<strs.size();i++){
            string t = strs[i];
            sort(t.begin(),t.end());
            temp[t].push_back(i);
        }
        for (auto it = temp.begin(); it != temp.end(); ++it) {
    string key = it->first;
    vector<int>& vec = it->second;
    vector<string> tempe;
    for (int i = 0; i < vec.size(); ++i) {
        tempe.push_back(strs[vec[i]]);
    }
    ans.push_back(tempe);
}
return ans;

    }
};
