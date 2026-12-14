class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
      unordered_map<int,int>mp;
      for(int x:arr){
        mp[x]++;
      }
      vector<int>freq;
      for(auto x:mp){
        freq.push_back(x.second);
      }
      sort(freq.begin(),freq.end());
      int unique=freq.size();
     for(int count:freq)
     {
        if(k>=count){
            k-=count;
            unique--; }
        else{
            break;//why break means if we remove also there will be integer frequency will be there because count will be greater and k will be lesser remaing there will be integer so it is added to integer
        }
     }           
    return unique;
    }
};