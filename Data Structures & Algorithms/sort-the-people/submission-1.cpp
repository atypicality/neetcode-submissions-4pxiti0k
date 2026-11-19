class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        map<int, string> ans;
        for(int i = 0; i < names.size(); ++i)
        {
            ans[heights[i]] = names[i];
        }

        vector<string> ans2;
        for(auto i = ans.rbegin(); i != ans.rend(); ++i)
        {
            ans2.push_back(i->second);
        }
        return ans2;

    }
};