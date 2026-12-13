class Solution {
    public long maxProduct(int[] nums) {
        //maximum => 100000 or -100000(replace one element with this)
        //+*+=+
        //-*-=+
        //-*+=- 0r +*-=-
        long fmax=0,smax=0;
        for(int x:nums)
        {
            long val=Math.abs((long)x);
            if(val>fmax){
                smax=fmax;
                fmax=val; }
            else if(val>smax){
                smax=val;}
        }
        return (long)fmax*smax*100000; 
    }
}