class Solution {
    public double findMedianSortedArrays(int[] nums1, int[] nums2) {
        int k=0,i=0,j=0;
        int n1=nums1.length;
        int n2=nums2.length;
        int[] a=new int[n1+n2];
        while(i<n1 && j<n2){
            if(nums1[i]<=nums2[j])a[k++]=nums1[i++];
            else a[k++]=nums2[j++];
        }
        while(i<n1)a[k++]=nums1[i++];
        while(j<n2)a[k++]=nums2[j++];
        double m=0;
        //System.out.println(Arrays.toString(a));
        if(a.length%2==0){
            m=(a[(a.length/2)-1]+a[a.length/2])/2.0;
        }
        else {
            m=a[a.length/2];
        }
        return m;
    }
}