class Solution {
public:
    void mergeSort(vector<int> &arr, int st, int end){
        if (st < end){
            int mid = st + ((end - st)/2);
            mergeSort(arr, st, mid);
            mergeSort(arr, mid+1, end);
            merge(arr, st, mid, end);
        }
    }

    void merge(vector<int> &A, int st, int mid, int end){
        vector<int> temp;
        int i = st;
        int j = mid+1;

        while (i <= mid && j <= end){
            if (A[i] <= A[j]){
                temp.push_back(A[i]);
                i++;
            }
            if (A[j] <= A[i]){
                temp.push_back(A[j]);
                j++;
            }
        }
        while (i <= mid){
            temp.push_back(A[i]);
            i++;
        }
        while (j <= end){
            temp.push_back(A[j]);
            j++;
        }
        for (int idx = 0; idx < temp.size(); idx++){
            A[idx + st] = temp[idx];
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums, 0, nums.size()-1);
        return nums;
    }
};