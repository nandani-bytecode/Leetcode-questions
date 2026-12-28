class Solution {
public:
    bool isPowerOfTwo(int n) {
         int i=0;
        int count = 0;
        while(i < 31){
            if(n<0)return false;
           if(((n>>i)&1) != 0) count++; 
           i++;
        }
        return count == 1;
    }
};
    