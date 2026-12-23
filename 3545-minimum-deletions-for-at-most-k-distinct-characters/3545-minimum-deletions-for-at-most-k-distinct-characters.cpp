class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;}
        vector<int>freq;
        for(auto x:mp){
            freq.push_back(x.second);}
        sort(freq.begin(),freq.end());
        int rem=max(0,(int)freq.size()-k);
        int ans=0;
        for(int i=0;i<rem;i++)
        {
            ans+=freq[i];
        }
    return ans;    
    }
};