class Solution {
    public int maxArea(int[] heights) {
        int area = 0 ;
        int maxarea = Integer.MIN_VALUE ;
        int right = heights.length-1;
        int left = 0 ;
        while(left<right){
            area= Math.min(heights[left],heights[right])*(right-left);
             
             maxarea=Math.max(area,maxarea);
             if(heights[left]<heights[right]){
                 left++;
             }
             else{
                right--;}
        }
        
        return maxarea;
    }
}
