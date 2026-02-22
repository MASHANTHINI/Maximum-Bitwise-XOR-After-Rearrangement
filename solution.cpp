class Solution {
public:
    string maximumXor(string s, string t) {
        string ans="";
        int cnt0=0,cnt1=0;
        for(int i=0;i<t.size();i++){
            if(t[i]=='0')
                cnt0++;
            else
                cnt1++;
        }
        for(int i=0;i<s.size();i++){
            if(s[i]=='1'){
                if(cnt0>0){
                    ans+='1';
                    cnt0--;
                }else{
                    ans+='0';
                    cnt1--;
                }
            }
            else{
                if(cnt1>0){
                    ans+='1';
                    cnt1--;
                }else{
                    ans+='0';
                    cnt0--;
                }
            }
        }
        return ans;
    }
};
