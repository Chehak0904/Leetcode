class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        int ans=0;
        int sum=0;
        unordered_set<int>s(banned.begin(),banned.end());
        for(int i=1;i<=n;i++){
            if(s.find(i)==s.end() && sum+i<=maxSum){
                sum+=i;
                ans++;
            }
            else if(sum+i>maxSum) break;
            
        }
        return ans;
        
    }
};