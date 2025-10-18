
/* Allah is the best planner.He knows everything*/
// sachin bhai
#include <bits/stdc++.h>
using namespace std;

#define pb push_back
#define fast()                      \
  ios_base::sync_with_stdio(false); \
  cin.tie(NULL);                    \
  cout.tie(NULL);
#define en "\n"

typedef long long int ll;
typedef unsigned long long int ull;
const ll mod = 1e9 + 7;

int main()
{
  int **a = new int *[4];
  a[0] = new int[3];
  a[1] = new int[5];
  a[2] = new int[1];
  a[3] = new int[4];
  for (int i = 0; i < 4; i++)
  {
    a[i][0] = i + 1;
  }
  for (int i = 0; i < 4; i++)
  {
    cout << a[i][0] << " ";
  }
  cout << en;
  return 0;
}

/*RIfAt*/