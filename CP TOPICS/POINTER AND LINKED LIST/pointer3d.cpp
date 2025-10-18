#include<bits/stdc++.h>
using namespace std;

int main(){
    /*
    int *a;
    a = new int[5];
    a[0]; //it is a value variable
    int **arr;
    arr =  new int[5];
    arr[0]; // address variable
    */
   int ***arr;
   arr = new int**[4];

   arr[0] = new int*[2];
   arr[1] = new int*[5];
   arr[2] = new int*[4];
   arr[3] = new int*[6];
   
   arr[0][0] = new int[3];
   arr[0][1] = new int[2];

   arr[1][0] = new int[4];
   arr[1][1] = new int[3];
   arr[1][2] = new int[2];
   arr[1][3] = new int[5];
   arr[1][4] = new int[7];

   arr[2][0] = new int[3];
   arr[2][0] = new int[4];
   arr[2][0] = new int[2];
   arr[2][0] = new int[5];

   arr[3][0] = new int[3];
   arr[3][1] = new int[3];
   arr[3][2] = new int[3];
   arr[3][3] = new int[3];
   arr[3][4] = new int[3];
   arr[3][5] = new int[3];

    ***arr = 100;
    cout << arr[0][0][0];
    return 0;
}