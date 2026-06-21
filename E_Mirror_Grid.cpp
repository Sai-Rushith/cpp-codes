// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>

ll gcd(ll a, ll b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
}
void rotate90Clockwise(vector<vector<ll>>& matrix) {
    int n = matrix.size();

    // Step 1: Transpose the matrix (swap rows and columns)
    for (int i = 0; i < n; ++i)
        for (int j = i + 1; j < n; ++j)
            swap(matrix[i][j], matrix[j][i]);

    // Step 2: Reverse each row
    for (int i = 0; i < n; ++i)
        reverse(matrix[i].begin(), matrix[i].end());
}




int main() {
int t;
 cin>>t;
 
  
  
    while(t--){
        
           ll n; 
              cin>>n;
              vector<vector<ll>>v(n,vector<ll>(n));
              ll ones = 0;
              ll zeros = 0;
                f(i,n){
                     string s;
                        cin>>s;
                    f(j,n){
                        v[i][j] = s[j]-'0';
                        if(v[i][j] == 1){
                            ones++;
                        }
                        else{
                            zeros++;
                        }
                    }
                }
           if(n ==1){
                cout<<0<<endl;
                continue;
           }
           ll diff = 0;
           vector<vector<ll>>rotate = v;
           rotate90Clockwise(rotate);
              for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                   if(rotate[i][j] != v[i][j]){
                        diff++;
                    }
                }
              }

              vector<vector<ll>>rotate1 = rotate;
              rotate90Clockwise(rotate1);
           ll diff1 = 0;
              for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                   if(rotate1[i][j] != v[i][j]){
                        diff1++;
                    }
                }
              }
              ll diff2 = 0;
                vector<vector<ll>>rotate2 = rotate1;
                rotate90Clockwise(rotate2);
                for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                   if(rotate2[i][j] != v[i][j]){
                        diff2++;
                    }
                }
            }

            //   for(auto i : rotate){
            //     for(auto j : i){
            //         cout<<j<<" ";
            //     }
            //     cout<<endl;
            //   }
//cout<<diff<<" ";
              cout<<max(diff/2,max(diff1/2,diff2/2))<<endl;

        }
    
    return 0;
}