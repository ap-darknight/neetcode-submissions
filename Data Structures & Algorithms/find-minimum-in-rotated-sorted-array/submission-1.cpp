class Solution {
public:
    int findMin(vector<int> &nums) {
        int low = 0, high = nums.size()-1, mid;
        while(low<high) {
            mid = (low+high)/2;
            cout<<"low :"<<low<<", mid: "<<mid<<",high: "<<high<<endl;

            if (nums[mid] < nums[high]) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }
        return nums[low];
    }
};
