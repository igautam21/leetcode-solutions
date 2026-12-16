class Solution {
public:
    long long mod=1e9+7;
    long long power(long long a,long long b){
        if(b==0) return 1;
        long long half=power(a,b/2);
        long long res=(half*half)%mod;
        if(b%2==1) res=(res*a)%mod;
        return res;
    }
    int countGoodNumbers(long long n) {
        if(n%2==0) return (power(5,n/2)*power(4,n/2))%mod;
        return (power(5,n/2+1)*power(4,n/2))%mod;
    }
};