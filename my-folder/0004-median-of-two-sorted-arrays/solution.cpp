class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size(); 
        int x = 0, y= 0;
        int i = 0, j = 0; 
        for (int k = 0; k <= (n+m)/2; k++){
            x = y; 
            if ((i<n && j < m && nums1[i] < nums2[j]) || (i<n && j>=m)){
                y = nums1[i++];
            }
            else {
                y = nums2[j++];
            }
        }
        if ((n+m)%2 == 0){
            return (x + y)/2.0;
        }
        else{
            return y;
        }
    }
};
