#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minDeletion(string s, int k) {
        int p[26]={0};
        for(char c:s)
        {
            p[c-'a']++;
        }
        sort(p,p+26);
        int x=0;
        for(int i=0;i<26-k;i++)
        {
            x+=p[i];
        }
        return x;
    }
};