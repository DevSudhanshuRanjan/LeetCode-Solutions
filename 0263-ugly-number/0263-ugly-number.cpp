class Solution {
public:
    bool isUgly(int n) {
        if(n == 1) return true;
        for(int i = 2; i <= sqrt(n) ; i++){
            if(n%i == 0 and (i%2 == 0 or i%3 == 0 or i%5 == 0)) continue;
            else return false;
        }
        return true;
    }
};