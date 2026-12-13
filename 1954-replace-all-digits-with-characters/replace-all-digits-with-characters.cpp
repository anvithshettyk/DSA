class Solution {
public:
    string replaceDigits(string s) {
       
        int s1=s.size();
        for(int i=1;i<s1;i+=2)
        {
            int alphabet=s[i]-'0';
            int result=s[i-1]+alphabet;
           s[i]=result;
        }
        return s;
        
    }
};