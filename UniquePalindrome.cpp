class Solution {
public:
    int countPalindromicSubsequence(string s) {
        map<char,pair<int,int>> m;
        int n=s.size();
        for(int i=0;i<n;i++){
            if(m.count(s[i])){
                m[s[i]].second=i;
            }
            else{
                m[s[i]]={i,i};
            }
        }
        int ans=0;
        for(auto &r:m){
            vector<int> freq(26,0);
            for(int i=r.second.first+1;i<r.second.second;i++){
                if(freq[s[i]-'a']==0){
                    ans++;
                    freq[s[i]-'a']=1;
                }
            }
        }
        return ans;
    }
};
