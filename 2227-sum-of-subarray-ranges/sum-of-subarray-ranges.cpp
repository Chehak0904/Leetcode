class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
      int n=nums.size();
      vector<int>nextS(n,n);
      vector<int>prevS(n,-1);
      vector<int>nextG(n,n);
      vector<int>prevG(n,-1);
      stack<int>st;
      for(int i=0;i<n;i++){
        while(!st.empty() && nums[st.top()]<nums[i]) st.pop();
        if(!st.empty()) prevG[i]=st.top();
        st.push(i);
      }
      while(!st.empty()) st.pop();
      for(int i=n-1;i>=0;i--){
        while(!st.empty() && nums[st.top()]<=nums[i]) st.pop();
        if(!st.empty()) nextG[i]=st.top();
        st.push(i);
      }
      while(!st.empty()) st.pop();
      for(int i=0;i<n;i++){
        while(!st.empty() && nums[st.top()]>nums[i]) st.pop();
        if(!st.empty()) prevS[i]=st.top();
        st.push(i);
      }
      while(!st.empty()) st.pop();
      for(int i=n-1;i>=0;i--){
        while(!st.empty() && nums[st.top()]>=nums[i]) st.pop();
        if(!st.empty()) nextS[i]=st.top();
        st.push(i);
      }


      long long ans=0;
      for(int i=0;i<n;i++){
        long long maxi=(long long )(i-prevG[i])*(nextG[i]-i);
        long long mini=(long long)(i-prevS[i])*(nextS[i]-i);
        ans+=nums[i]*maxi-nums[i]*mini;
      }
      return ans;
        
    }
};