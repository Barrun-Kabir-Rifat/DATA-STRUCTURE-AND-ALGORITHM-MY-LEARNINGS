#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;

  

  
int main()
{
   
   return 0;
}
//leetcode Problem
//https://leetcode.com/problems/flood-fill/
class Solution {
public:
    void dfs(vector<vector<int>>&image,int i, int j,int initialcolor,int newcolor)
    {    
        int n=image.size();
        int m=image[0].size();
        if(i<0||i>=n||j<0||j>=m)
        return;
        if(image[i][j]!=initialcolor) return;

        image[i][j]=newcolor;

        dfs(image,i+1,j,initialcolor,newcolor);
         dfs(image,i-1,j,initialcolor,newcolor);
          dfs(image,i,j+1,initialcolor,newcolor);
           dfs(image,i,j-1,initialcolor,newcolor);
    }


    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
       int initialcolor=image[sr][sc];
       int newcolor=color;
       if(initialcolor!=newcolor)
       dfs(image,sr,sc,initialcolor,newcolor);

       return image;

    }
};