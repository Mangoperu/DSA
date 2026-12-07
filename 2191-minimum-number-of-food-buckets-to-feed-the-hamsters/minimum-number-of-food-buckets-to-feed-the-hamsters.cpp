class Solution {
public:
    int minimumBuckets(string h) {
        int n = h.length();
        int ans = 0;
        
        for(int i = 0 ; i<n ; i++){
            if(i == 0){
                if(h[i] == 'H'){
                    if(n!=1 && h[i+1] == '.'){
                        h[i+1] = 'f';
                        ans++;
                    }
                    else{
                        return -1;
                    }
                }
            }

            else if(h[i] == 'H'){
                if(h[i-1] == 'f'){
                    continue;
                }
                if(i<n-1 && h[i+1] == '.'){
                    h[i+1] = 'f';
                    ans ++;
                    continue;
                }
                if(h[i-1] == '.'){
                    h[i-1] = 'f';
                    ans++;
                    continue;
                }
                else{
                    return -1;
                }
            }
        }
        return ans;
    }
};