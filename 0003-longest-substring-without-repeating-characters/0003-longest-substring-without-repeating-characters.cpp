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

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> m;
        int left = 0;
        int ans = 0;

        for (int i = 0; i < s.size(); i++) {

            while (m[s[i]] > 0) {
                m[s[left]]--;
                left++;
            }

            m[s[i]]++;

            ans = max(ans, i - left + 1);
        }

        return ans;
    }
};
