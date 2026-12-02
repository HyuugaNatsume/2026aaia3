//week13-4.cpp 學習計畫Math 第8題
//LeetCode 50. Pow(x, n)
class Solution {
public:
    double myPow(double x, long long int n) {
        cout<<"x:"<< x <<"n:"<< n <<"\n";
        //if(n<0) return myPow( 1/x, -n);
        if(n<0) return 1/myPow(x, -n);
        if(n==0) return 1;
        //double ans = 1;
        //for(int i=0;i<n;i++) ans *=x;

        //return ans;
        double half = myPow(x,n/2);
        if(n%2==0) return half *half;
        else return half* x *half;
    }
};
