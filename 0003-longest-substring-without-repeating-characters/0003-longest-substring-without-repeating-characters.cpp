// class Solution {
// public:
//     int lengthOfLongestSubstring(string s) {
//         unordered_map<char,int> m;
//         int count = 0;
//         int ans = 0;
//         for(int i=0;i<s.size();i++){
//             if(m.find(s[i]) == m.end()){
//                 count++;
//                 m[s[i]]++;
//             }
//             else{
//                 ans = max(count,ans);
//                 count = 0;
//                 m.clear();
//                 count++;
//                 m[s[i]]++;
//             }
//             ans = max(count,ans);
//         }
//         return ans;
//     }
// };



//hashing + sliding window
// class Solution {
// public:
//     int lengthOfLongestSubstring(string s) {
//         unordered_map<char, int> m;
//         int left = 0;
//         int ans = 0;

//         for (int i = 0; i < s.size(); i++) {

//             while (m[s[i]] > 0) {
//                 m[s[left]]--;
//                 left++;
//             }

//             m[s[i]]++;

//             ans = max(ans, i - left + 1);
//         }

//         return ans;
//     }
// };


//striver
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> hash(256,-1);
        int l =0,r=0,maxLen = 0;
        int len = 0;
        while(r < s.size()){
            if(hash[s[r]] != -1){
                if(hash[s[r]] >= l){
                     l = hash[s[r]]+1;
                }
            }
                len = r-l+1;
                maxLen = max(maxLen,len);
                hash[s[r]] = r;
                r++;
        }
        return maxLen;
    }
};