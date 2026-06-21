#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {

   int t ;
    cin>>t ;
    while(t--)
    {
        int n ;
        cin>>n ;
        vector<long double> a(n) , b(n);
        for (int i=0 ; i<n ;i++)
        {
            cin>>a[i];
        }
        for (int i=0 ; i<n ;i++)
        {
            cin>>b[i];
        }
        vector<pair<long double,long double>> v(n);
        for (int i=0 ; i<n ;i++)
        {
            v[i].first = a[i];
            v[i].second = b[i];
          //  cout<<"pos :"<<a[i]<<" sp : "<<b[i]<<endl;
        }
        sort(v.begin() ,v.end());
        

   int cnt = 0;
        long double curr_time = 0.0L;
        bool first = true;
        for(auto &p : v){
            long double t = p.first/p.second;
            if(first){
                cnt = 1;
                curr_time = t;
                first = false;
            } else {
                if(t < curr_time ){ 
                    curr_time = t;    
                } else {                
                    ++cnt;
                    curr_time = t;
                }
            }
        }
        cout << cnt << '\n';




    //     int balls=1 ;
    //    long double lasttime = v[n-1].first/v[n-1].second ;
    //     for (int i=n-2 ; i>=0 ; i--)
    //     {
    //         // if(lasttime==0)
    //         // {
    //         //     balls++ ;
    //         //     lasttime= a[i] / b[i] ;
    //         //     continue ;
    //         // }
    //      long double  curtime =  v[i].first/v[i].second;
    //       //  cout<<curtime<<endl;
            
    //         //cout<<lasttime<<" "<<curtime<<endl;
    //         if(lasttime<curtime)
    //         {
    //             //
    //         }
    //         else
    //         {
    //             balls++ ;
    //             lasttime = curtime ;
    //         }
    //     }
    //     cout<<balls<<endl;
        
    }
}