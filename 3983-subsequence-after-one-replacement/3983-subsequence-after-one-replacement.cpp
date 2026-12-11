class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
       int n = s.size(), m =t.size();

        vector<int> pre(n,-1), suf(n,-1);

        int p=0;
        for(int i=0;i<n;i++){
            while(p<m && t[p]!=s[i]) p++;
            if(p==m) break;
            pre[i]=p;
            p++;
        }

        if(pre[n-1]!=-1) return true;

        p=m-1;
        for(int i=n-1;i>=0;i--){
            while(p>=0&&t[p]!=s[i])
                p--;
            if(p<0) break;
            suf[i]=p;
            p--;
        }

        for(int k=0;k<n;k++){
            int leftPos = (k==0)?-1:pre[k-1];
            int rightPos = (k==n-1)?m:suf[k+1];

            bool prefixOk = (k==0||leftPos!=-1);
            bool suffixOk = (k==n-1||rightPos!=-1);

            if(prefixOk && suffixOk && leftPos+1<rightPos) return true;
        }
        return false;
    }
};