class Solution {
public:
    int bitOf(int n){
        int count = 0;
        while(n > 0){
            n = n/2;
            count++;
        }
        return count;
    }
    int minBitFlips(int start, int goal) {
        int count = 0;
        int i= max(bitOf(start) , bitOf(goal)) -1;
        if((start ^ goal) == 0)return 0;
        while(i>=0){
           if(((start >> i) & 1) != ((goal >> i) & 1))count++;
           i--;
        }
        return count;
    }
};