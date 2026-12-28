class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diffA(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int leftp=max(0,i-lights[i]);
                int rightp=min(n,i+lights[i]+1);
                diffA[leftp]++;
                diffA[rightp]--;

            }
        }
        for(int i=1;i<n;i++){
            diffA[i]+=diffA[i-1];
        }
        int ans=0;
        int i=0;
        while(i<n){
            if(diffA[i]>0) i++;
            else {
                ans++;
                i=min(n,i+3);
            }
        }
        return ans;
        
    }
};