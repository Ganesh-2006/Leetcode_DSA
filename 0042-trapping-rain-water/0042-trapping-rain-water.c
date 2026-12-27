int trap(int* height, int heightSize) {
    int left = 0, right = heightSize - 1;
    int lm= 0, rm = 0, ta=0;
    while (left < right){
        if (height[left] < height[right]){
            if (height[left] >= lm)
                lm = height[left];
            else
                ta += lm - height[left];
            left++;
        } 
        else{
            if (height[right] >= rm)
                rm = height[right];
            else
                ta += rm - height[right];
            right--;
        }
    }
    return ta;
}
