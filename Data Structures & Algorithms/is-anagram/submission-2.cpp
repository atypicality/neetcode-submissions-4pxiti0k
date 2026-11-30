class Solution {
public:
    bool isAnagram(string s, string t) {
       int size = s.size();
       if(size != t.size()) return false;

       int um[26] = {};

       for(int i = 0; i < size; ++i)
       {
            ++um[std::tolower(s[i]) - 'a'];
            --um[std::tolower(t[i]) - 'a'];
       }

       for(int i = 0; i < size; ++i)
        if(um[std::tolower(s[i]) - 'a'] != 0) return false;

        return true;
       
    }
};
