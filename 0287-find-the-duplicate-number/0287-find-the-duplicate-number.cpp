//Floyd’s Cycle Detection Algorithm (Tortoise and Hare Algorithm
//First, slow and fast pointers find a meeting point inside the cycle. Then, resetting one pointer to the start and moving both one step at a time finds the cycle's entrance.
class Solution {
public:
    int findDuplicate(vector<int>& arr) {
        int slow = arr[0] , fast = arr[0];
        
        do{
            slow = arr[slow];
            fast = arr[arr[fast]];
        }while(slow != fast);

        slow = arr[0];

        while(slow != fast){
            slow = arr[slow];
            fast = arr[fast];
        }
        return slow;
    }
};

// class Solution {
// public:
//     int findDuplicate(vector<int>& nums) {
//         int i = 0,j = 0;
//         int n = nums.size();
//         while(i<n && j<n-1 && nums[i] != nums[j]){
//             i++;
//             j = j+2;
//         }
//         while(j>= (n-1)){
//             j++;
//         }

//         return nums[i];
//     }
// };