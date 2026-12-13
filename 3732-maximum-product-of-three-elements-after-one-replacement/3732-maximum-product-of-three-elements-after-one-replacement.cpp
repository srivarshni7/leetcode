class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        //maximum => 100000 or -100000(replace one element with this)
        //+*+=+
        //-*-=+
        //-*+=- 0r +*-=-
        long long fmax=0,smax=0;
        for(auto x:nums)
        {
            int val=abs((long long)x);
            if(val>fmax){
                smax=fmax;
                fmax=val; }
            else if(val>smax){
                smax=val;}
        }
        return (long long)fmax*smax*100000;
    }
};