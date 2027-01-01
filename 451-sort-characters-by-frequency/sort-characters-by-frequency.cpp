class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>mp;
        for(char ch:s) mp[ch]++;
        vector<pair<int,char>>vec;
        for(auto it:mp) vec.push_back({it.second,it.first});
        sort(vec.begin(),vec.end(),greater<pair<int,char>>());
        string ans="";
        for(int i=0;i<vec.size();i++){
            char ch=vec[i].second;
            int t=vec[i].first;
            while(t--) ans+=ch;
        }
        return ans;    
    }
};