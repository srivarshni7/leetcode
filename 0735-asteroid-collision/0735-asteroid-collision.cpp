class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>st;
        //pos->neg<-(collision occurs)
        //top<curr_x(remove top)
        //top>curr_x(remove curr)
        for(auto x:asteroids)
        {
            bool destroyed=false;
            while(!st.empty() && st.top()>0 && x<0)//
            {
                if(st.top()<-x){st.pop();}
                else if(st.top()==-x){st.pop();
                destroyed=true;break;}
                else{destroyed=true;break;}                
            }
            if(!destroyed){st.push(x);}
        }
        vector<int>ans;
        while(!st.empty())
        {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};