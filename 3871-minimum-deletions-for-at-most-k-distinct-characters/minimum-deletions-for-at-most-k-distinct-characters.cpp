class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>arr(26,0);
        for(int i=0;i<s.length();i++) arr[s[i]-'a']++;
        vector<int>f;
        for(int i=0;i<26;i++){
            if(arr[i]>0) f.push_back(arr[i]);
        }
        sort(f.begin(),f.end());
        int n=f.size()-k;
        int ans=0;
        if(n>0){
            for(int i=0;i<n;i++){
                ans+=f[i];
            }
        }
        return ans;
        
    }
};