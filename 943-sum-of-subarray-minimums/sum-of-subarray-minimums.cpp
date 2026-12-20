class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        const long long mod= 1e9+7;
        vector<int>prev(n),next(n);
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            prev[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            next[i]=st.empty()?n:st.top();
            st.push(i);
        }
        long long ans=0;
        for(int i=0;i<n;i++){
            long long l=i-prev[i];
            long long r=next[i]-i;
            ans=(ans+ arr[i]*l%mod * r%mod)%mod;
        }
        return ans;
        
    }
};
