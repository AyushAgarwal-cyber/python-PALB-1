class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int i=0;
        while(i<arr.size() && arr[i]<arr[i+1]){
            i++;
        }
        return i;
    }
};