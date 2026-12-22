class Solution {
public:
    double findMaxAverage(vector<int>& arr, int k) {
           int n = arr.size();

        if (k <= 0 || k > n) return 0;

        int sum = 0;

        // Calculate sum of first window
        for (int i = 0; i < k; i++) {
            sum += arr[i];
        }

        int maxSum = sum;

        // Slide the window
        for (int i = k; i < n; i++) {

            sum = sum - arr[i-k] + arr[i];

            maxSum = max(maxSum, sum);
        }

        return (double)maxSum / k;

    }
};
