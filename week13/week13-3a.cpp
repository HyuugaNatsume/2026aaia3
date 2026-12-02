//week13-3a.cpp 學習計畫 Math 第6題
//LeetCode 67. Add Binary
class Solution {
public:
    string addBinary(string a, string b) {
        int N1=a.length(),N2=b.length();//字串的長度
        int carry = 0;//進位
        string ans;//放答案的字串
        int i=N1-1,j=N2-1;//最右邊的i,j
        while (i>=0||j>=0){
            if(i>=0 && a[i]=='1')carry +=1;
            if(j>=0 && b[j]=='1')carry +=1;
            if(carry%2==1) ans="1"+ans;
            else ans = "0"+ans;
            carry =carry/2;
            i--;//往左1格
            j--;//往右1格
        }
    if(carry) ans = "1"+ans;//還有進位
    return ans;
    }

};
