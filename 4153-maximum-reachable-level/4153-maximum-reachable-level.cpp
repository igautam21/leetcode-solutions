class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x<70 && t>0){
            if(fastRate<=t){
                t-=fastRate;
                x++;
            }
            else break;
        }
        while(t>0 && x<100){
            if(slowRate>t) return x;
            x++;
            t-=slowRate;
        }
        return x;
    }
};