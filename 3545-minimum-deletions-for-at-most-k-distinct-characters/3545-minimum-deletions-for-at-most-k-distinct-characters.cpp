class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(auto c:s){
            mp[c]++;
        }
        int f=mp.size();
        int ans=0;
        if(f<=k) return 0;
        vector<int>v;
        for(auto it:mp){
            v.push_back(it.second);
        }
        sort(v.begin(),v.end());
        for(int i=0;i<f-k;i++){
            ans+=v[i];
        }
        return ans;
    }
};