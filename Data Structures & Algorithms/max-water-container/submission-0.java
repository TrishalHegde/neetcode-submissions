class Solution {
    public int maxArea(int[] heights) {
      int l=0,r=heights.length-1;
        int area=0,max_area=Integer.MIN_VALUE;
        while(l<r){
            area=Math.min(heights[l],heights[r])*(r-l);
            max_area=Math.max(area,max_area);
            if(heights[l]<heights[r]){
                l++;
            }
            else{
                r--;
            }
        }
        return max_area;
    }  
    }

