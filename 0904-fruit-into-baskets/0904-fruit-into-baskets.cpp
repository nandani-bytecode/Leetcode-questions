// class Solution {
// public:
//     int totalFruit(vector<int>& s) {  
//         int l=0,r=0,maxlen=0;
//         for(int i = 0;i<s.size();i++){
//             unordered_set<int> st;
//             for(int j=i;j<s.size();j++){
//                 st.insert(s[j]);
//                 if(st.size() <= 2) maxlen = max(maxlen,j-i+1);
//                 else break;
//             }
//         }
//         return maxlen;
//     }
// };

class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int l = 0, r = 0, maxlen = 0;
        unordered_map<int, int> m;

        while (r < fruits.size()) {

            m[fruits[r]]++;

            while (m.size() > 2) {
                m[fruits[l]]--;

                if (m[fruits[l]] == 0) {
                    m.erase(fruits[l]);
                }

                l++;
            }

            int len = r - l + 1;
            maxlen = max(maxlen, len);

            r++;
        }

        return maxlen;
    }
};

 