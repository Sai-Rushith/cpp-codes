// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define mp make_pair
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
    
const ll mod = 1e9 + 7;

ll gcd(ll a, ll b) {
    while (b != 0) {
        a %= b;
        swap(a, b);
    }
    return a;
}
            
int logCeil2(double x) {
    return static_cast<int>(ceil(log2(x)));
}



ll gethash(string s) {
    ll hash = 0;
    for (char c : s) {
        hash = (hash * 31 + (c - 'a' + 1)) % mod;
    }
    return hash;
}




bool isPrime(int n) {
    if (n < 2) return false;
    int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37};
    for (int p : primes)
        if (n % p == 0)
            return n == p;
    return true; // All small primes checked; n is likely prime
}





int main() {
    

    ios::sync_with_stdio(false);
    cin.tie(0);
 

  ll t;
  cin>>t;

  while(t--){
  
    string s;
    cin>>s;
    ll n = s.size();

    if(n<=3){
        ll q;
        cin>>q;

        while(q--){
            ll ind,val;
            cin>>ind>>val;
            cout<<"NO"<<endl;
        }

    }
    else{
   
        bool found = false;
        ll ct =0;
        set<int>st;

        for(int i=1;i<n-2;i++){
            if(s[i-1] == '1' && s[i] == '1' && s[i+1] == '0' && s[i+2] == '0'){
                found = true;
                st.insert(i);
                st.insert(i-1);
                st.insert(i+1);
                st.insert(i+2);
                ct++;
            }
            
        }

        ll q;
        cin>>q;

        while (q--) {
    ll ind; char val;
    cin >> ind >> val;
    ind--;  

    if (s[ind] == val) {
  
        cout << (ct > 0 ? "YES\n" : "NO\n");
    }
    else {
      
        for (ll i = max(0LL, ind-3); i <= ind && i+3 < n; ++i) {
            if (s[i]=='1' && s[i+1]=='1'
             && s[i+2]=='0' && s[i+3]=='0') {
                ct--;
                st.erase(i);
                st.erase(i+1);
                st.erase(i+2);
                st.erase(i+3);
            }
        }

   
        s[ind] = val;

       
        for (ll i = max(0LL, ind-3); i <= ind && i+3 < n; ++i) {
            if (s[i]=='1' && s[i+1]=='1'
             && s[i+2]=='0' && s[i+3]=='0') {
                ct++;
                st.insert(i);

                st.insert(i+1);
                st.insert(i+2);
                st.insert(i+3);
            }
        }


        cout << (ct > 0 ? "YES\n" : "NO\n");
    }
}


    //     while(q--){
    //    ll ind;
    //    char val;
    //    cin>>ind>>val;
        
    //     ind--;

        
       

    //     if(s[ind] == val){
    //         if(found)
    //         cout<<"YES"<<endl;
    //         else cout<<"NO"<<endl;

    //     }
    //      else{
    //                  s[ind] = val; 
    //                 // cout<<s[ind]<<" ";           
    //          if(found){
    //             if(st.count(ind) && ct<=1){
    //                   cout<<"NO"<<endl;
                       
    //                   ct--;
    //                   //cout<<"hi"<<" ";

    //             }
    //             else{
    //                 cout<<"YES"<<endl;
                   
    //             }
             

    //          }
    //          else{
    //                  s[ind] = val; 
    //             if(val == '0'){
                      
    //                 if(ind<2 ){
    //                     no;
    //                 }
    //                 else{
    //                      bool got = false;
    //                     if(ind<n-1 && s[ind-1] == '1' && s[ind-2] == '1' && s[ind+1] == '0'){got = true;
    //                          st.insert(ind);
    //             st.insert(ind-1);
    //             st.insert(ind+1);
    //             st.insert(ind-2);
    //                     }
    //                     else if(ind <= n-1 && s[ind-1] == '0' && s[ind-2] == '1' && s[ind-3] == '1'){got=true;
    //                        st.insert(ind);
    //             st.insert(ind-1);
    //             st.insert(ind-3);
    //             st.insert(ind-2);}
    //                     // else if(ind <n-2 && s[ind-1] == '0' && )

    //                     if(got){
    //                         yes;
    //                         ct++;
    //                      found=true;
    //                     }
    //                     else no;

    //                 }

                      
                     
    //             }
    //             else{
    //                    if(ind>=n-2 ){
    //                     no;
    //                 }
    //                 else{
    //                      bool got = false;
    //                     if(ind>0 && s[ind-1] == '1' && s[ind+1] == '0' && s[ind+2] == '0'){
    //                            st.insert(ind);
    //             st.insert(ind-1);
    //             st.insert(ind+1);
    //             st.insert(ind+2);
    //                         got = true;
    //                     }
    //                     else if(ind >= 0 && s[ind+1] == '1' && s[ind+2] == '0' && s[ind+3] == '0'){
    //                         got=true;
    //                            st.insert(ind);
    //             st.insert(ind+1);
    //             st.insert(ind+2);
    //             st.insert(ind+3);
    //                     }
    //                     if(got){
    //                      found =true;   
    //                         yes;
    //                         ct++;
    //                     }
    //                     else no;

    //                 }
                     

                     
    //             }
                  
                  

    //          }
                

              
    //     }
 
              
             
    //     }
          
 

    }
   

      


  }
      
 
    
    return 0;
}