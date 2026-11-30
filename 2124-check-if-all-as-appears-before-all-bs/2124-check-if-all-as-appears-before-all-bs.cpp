class Solution {
public:
    bool checkString(string s) {
        bool checkb=false;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='b')
            {
                checkb=true;
            }
            else
            {
                if(s[i]=='a'&&checkb)
                {
                    return false;
                }
            }
        }
        return true;
    }
};