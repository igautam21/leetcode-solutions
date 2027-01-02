class Solution {
public:
    int secondHighest(string s) {
        set<int>arr;
        for(auto it:s){
            if(isdigit(it)) arr.insert(it-'0');
        }
        if(arr.size()<=1) return -1;
        auto i=arr.rbegin();
        i++;
        return *i;
    }
};