class Solution {
public:
    void solve(vector<vector<int>>&ans,vector<int>&temp,int num,int n,int k){
        if(temp.size()==k){
            ans.push_back(temp);
            return;
        }
        for(int i=num;i<=n;i++){
            temp.push_back(i);
            solve(ans,temp,i+1,n,k);
            temp.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int>temp;
        vector<vector<int>>ans;
        solve(ans,temp,1,n,k);
        return ans;
    }
};