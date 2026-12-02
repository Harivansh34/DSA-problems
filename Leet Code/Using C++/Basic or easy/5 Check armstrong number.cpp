#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isArmstrong(int n) {

        int count=0;
        int x=n;
        int num=n;
        int r=0;
        int result=0;

        while(n>0)
        {
            n/=10;
            count++;
        }

        while(x>0)
        {
            r=x%10;
            result+=pow(r,count);
            x/=10;
        }

        if(num==result)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};
int main()
{
    int n;
    cin>>n;

    Solution obj;
}