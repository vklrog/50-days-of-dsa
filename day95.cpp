// problem 1) 2086. Minimum Number of Food Buckets to Feed the Hamsters
class Solution {
public:
    int minimumBuckets(string h) {
        //.h.h.. -> .hfh..
        //..h.h.
        //..hh.
        //.hh..
        //.h.h.hh -> -1
        //0112233
        //h..h.h...h.h.hh....
        //1112233334455666666
        // min test case -> .h.h
        // .h.
        int n=h.size();
        int cnt=0;
        for(int i=0;i<n;i++){
            if(h[i]=='H'){
                if(i>0 && h[i-1]=='f'){
                    continue;
                }
                else if(i<n-1 && h[i+1]=='.'){
                    h[i+1]='f';
                    cnt++;
                }else if(i>0 && h[i-1]=='.'){
                    h[i-1]='f';
                    cnt++;
                }else{
                    return -1;
                }
            }
        }
        return cnt;

    }
};