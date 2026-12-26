//brute force
// class Solution {
// public:
//     int numberOfSubstrings(string s) {
//         int count =0;
//         for(int i=0;i<s.size();i++){
//             unordered_set<char> st;
//             for(int j=i;j<s.size();j++){
//                 st.insert(s[j]);
//                 if(st.size() == 3) count++;
//             }   
//         }
//         return count;
//     }
// };


//brute force solution with a bit of optimization
// class Solution {
// public:
//     int numberOfSubstrings(string s) {
//         int l=0,r=0,count=0;
//         unordered_set<char> st;
//         while(l<s.size()){
//             if(r == s.size()) {
//                 st.clear();
//                 l++;
//                 r = l;
//                 continue;
//             } 
//             st.insert(s[r]);
//             r++;
//             if(st.size() == 3){
//                 count = count + (1 + s.size() - r);
//                 st.clear();
//                 l++;
//                 r=l;  
//             }
//         }
//         return count;
//     }
// };


//striver
class Solution {
public:
    int numberOfSubstrings(string s) {
        vector<int> lastScene(3,-1);
        int count=0;
        for(int i=0;i<s.size();i++){
            lastScene[s[i] - 'a'] = i;
            if(lastScene[0] != -1 && lastScene[1] != -1 && lastScene[2] != -1){
                count = count + 1 + min({lastScene[0],lastScene[1],lastScene[2]}) ;
            }
        }
       return count;
    }
};