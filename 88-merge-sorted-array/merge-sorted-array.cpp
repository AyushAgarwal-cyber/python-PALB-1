class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i=0;
        int j=0;
        int k=0;
        vector<int> result(k);
        while(i<m && j<n){
            if(nums1[i]<=nums2[j]){
                result.push_back(nums1[i]);
                i++;
                k++;
            }
            else{
                result.push_back(nums2[j]);
                j++;
                k++;
            }
        }
        while(i<m){
            result.push_back(nums1[i]);
            i++;
            k++;
        }
        while(j<n){
            result.push_back(nums2[j]);
            j++;
            k++;
        }
        int temp=0;
        while(temp<k){
           nums1[temp]=result[temp];
           temp++;
        }
    }
};