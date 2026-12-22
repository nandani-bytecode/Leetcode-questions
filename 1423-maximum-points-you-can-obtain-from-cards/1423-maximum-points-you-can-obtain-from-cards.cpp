// class Solution {
// public:
//     int maxScore(vector<int>& cardPoints, int k) {
//         int n = cardPoints.size();
//         int left = 0;
//         int right = n-1;
//         int sum = 0;
//         int count = 0;
//         while(left <= right && count < k){
//             sum = sum+ max(cardPoints[left] , cardPoints[right]);
//             count++;
//             if(cardPoints[left] > cardPoints[right])left++;
//             else right--;
            
//         }
//         return sum;
//     }
// };


class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {

        int n = cardPoints.size();
        int sum = 0;

        // Initially take k cards from left
        for (int i = 0; i < k; i++) {
            sum += cardPoints[i];
        }

        int maxSum = sum;

        int left = k - 1;
        int right = n - 1;

        while (left >= 0) {

            sum = sum - cardPoints[left];
            sum = sum + cardPoints[right];

            maxSum = max(maxSum, sum);

            left--;
            right--;
        }

        return maxSum;
    }
};