class Solution {
public:
    int sq(int x){
        int ans=0;
        while(x>0){
        int a=x%10;
        ans=ans+a*a;
        x=x/10;
        }return ans;
    }
    bool isHappy(int n) {
        unordered_map <int,int> mp;
        while(sq(n)!=1){
            
            if(mp[sq(n)]){
                return false;
            }
            mp[sq(n)]++;
            n=sq(n);

        }return true;
    }
};
