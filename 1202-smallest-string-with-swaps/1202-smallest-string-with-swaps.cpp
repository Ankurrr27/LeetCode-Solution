static const int _ = [](){ios_base::sync_with_stdio(false);cin.tie(NULL);return 0;}();

class Solution {
    int par[100001];
    int find(int x) { return par[x]==x ? x : par[x]=find(par[x]); }
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size(); iota(par,par+n,0);
        for (auto&p:pairs) par[find(p[0])]=find(p[1]);
        unordered_map<int,vector<int>> groups;
        for (int i=0;i<n;++i) groups[find(i)].push_back(i);
        for (auto&[root,idx]:groups) {
            string chars;
            for (int i:idx) chars+=s[i];
            sort(chars.begin(),chars.end());
            sort(idx.begin(),idx.end());
            for (int j=0;j<(int)idx.size();++j) s[idx[j]]=chars[j];
        }
        return s;
    }
};