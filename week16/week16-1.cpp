//week16-1.cpp 學習計畫 Basic 第4題
//LeetCode 242. Valid Anagram

class Solution {
public:
    bool isAnagram(string s, string t) {
        int N1 = s.length(),N2=t.length();
        if(N1 != N2) return false;

        int H[26]={};
        for(char c:s){//進階for迴圈
          H[c-'a']++;//統計字母出現一次
        }//以上統計完s全部的字母
        for(char c:t){
            H[c-'a']--;//用掉1個字母
            if(H[c-'a']<0) return false;//不夠
        }

        return true;//檢查完、沒有失敗，就成功

    }
};
