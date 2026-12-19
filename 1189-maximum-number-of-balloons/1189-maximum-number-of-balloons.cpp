class Solution {
public:
    int maxNumberOfBalloons(string text) {
        unordered_map<char,int>mp;
        for(int i=0;i<text.size();i++){
            mp[text[i]]++;
        }
            unordered_map<char,int>need;
            need['b']  = 1;
            need['a'] = 1;
            need['l'] = 2;
            need['o'] = 2;
            need['n'] = 1;

            int ans = INT_MAX;

    for(auto i : need) {
        int times = mp[i.first]/i.second;
        ans = min(ans,times);
    }
    return ans;
    }
};