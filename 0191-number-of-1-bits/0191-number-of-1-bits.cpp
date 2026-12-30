class Solution {
public:
    int hammingWeight(int n) {
        int i=0;
        int count = 0;
        while(i < 32){
           if(((n>>i)&1) != 0) count++; //n>>i this doesnt update n
           i++;
        }
        return count;
    }
};