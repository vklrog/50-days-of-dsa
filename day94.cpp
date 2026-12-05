// problem 1) 3561. Resulting String After Adjacent Removals
class Solution {
public:
    string resultingString(string s) {
        // adcba -> a
        //cddca ->  a
        //adcbe -> e
        //adcbeghif ->e
        //acx
        stack<int> k;
        for(int i=0;i<s.size();i++){
            if(k.empty()){
                k.push(s[i]-'a');
            }else{
                if((k.top()+1)%26==s[i]-'a' || k.top()==(s[i]-'a'+1)%26){
                    k.pop();
                }else{
                    k.push(s[i]-'a');
                }
            }
        }
        string ns="";
        while(!k.empty()){
            ns+=(k.top()+'a');
            k.pop();
        }
        reverse(begin(ns),end(ns));
        return ns;
    }
};