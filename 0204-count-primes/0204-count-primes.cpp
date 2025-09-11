class Solution {
public:
    int countPrimes(int n) {
        if (n<=2) return 0; 
        vector<bool> P(n,true);
        P[0]=false; 
        P[1]=false;
        for (int i=2;i*i<n;i++) {
            if (P[i]) {
            for (int j=i*i;j<n;j+=i) {
            P[j]=false;
            }
            }
        }
        int count=0;
        for (int i=2;i<n;i++) {
            if (P[i])count++;
        }
        return count;

    }
};