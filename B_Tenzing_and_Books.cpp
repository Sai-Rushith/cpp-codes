// Sai_Rushith --version
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define f(i,n) for(int i=0;i<n;i++)
#define vi vector<int>
#define vll vector<ll>
#define vvl vector<vector<ll,ll>>
#define vp vector<pair<ll,ll>>
#define sortall(v) sort(v.begin(), v.end())
#define all(va) va.begin(),va.end()
#define pb push_back
#define mp make_pair
#define yes cout << "YES\n"
#define no cout << "NO\n"
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, n) cin >> v[i]
        
const ll mod = 1e9 + 7;
const ll INF = numeric_limits<ll>::max() / 4;


 



int gcd(int a, int b, int& x, int& y) {
    if (b == 0) {
        x = 1;
        y = 0;
        return a;
    }
    int x1, y1;
    int d = gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - y1 * (a / b);
    return d;
}


string toBinary(long long n) {
    if (n == 0) return "0";
    string s = "";
    while (n > 0) {
        s.push_back((n & 1) ? '1' : '0');
        n >>= 1;
    }
    reverse(s.begin(), s.end());
    return s;
}



void solve(){

     // code
    
     ll n,x;
     cin>>n>>x;
 
     iv(stack1,n);
     iv(stack2,n);
     iv(stack3,n);

     string want = toBinary(x);
    //  cout<<want<<endl;
       ll si = want.size();
      ll st1=0,st2=0,st3=0;
       bool use1=true,use2=true,use3=true;
       ll ans=0;
      while((use1 && st1 < n) || (use2 && st2 < n) || (use3 && st3 < n)){
        ll du=si-1;
          
        if(use1 && st1<n){

           string s1 = toBinary(stack1[st1]);
            ll si1 = s1.size();
           if(si1>si){
            use1 = false;
           }else{
             si1--;
             while(si1>=0 && du>=0){
                   if(s1[si1] == want[du]){
                  si1--;
                  du--;
                   }
                   else if(s1[si1] == '0'){
                          si1--;
                          du--;
                   }
                   else{
                    use1 = false;
                    break;
                   }
             }

             if(use1){
                ans=ans|stack1[st1];
                st1++;
             }
        



           }


        }
         du=si-1;

        if(use2 && st2<n){
 string s1 = toBinary(stack2[st2]);
            ll si1 = s1.size();
           if(si1>si){
            use2 = false;
           }else{
             si1--;
             while(si1>=0 && du>=0){
                   if(s1[si1] == want[du]){
                  si1--;
                  du--;
                   }
                   else if(s1[si1] == '0'){
                          si1--;
                          du--;
                   }
                   else{
                    use2 = false;
                    break;
                   }
             }

             if(use2){
                ans=ans|stack2[st2];
                st2++;
             }



           }

        }
         du=si-1;
        if(use3 && st3<n){
string s1 = toBinary(stack3[st3]);
            ll si1 = s1.size();
           if(si1>si){
            use3 = false;
           }else{
             si1--;
             while(si1>=0 && du>=0){
                   if(s1[si1] == want[du]){
                  si1--;
                  du--;
                   }
                   else if(s1[si1] == '0'){
                          si1--;
                          du--;
                   }
                   else{
                    use3 = false;
                    break;
                   }
             }

             if(use3){
                ans=ans|stack3[st3];
                st3++;
             }



           }

        }
 
        if(ans == x)break;
         
      }

      if(ans==x)cout<<"Yes"<<endl;
      else cout<<"No"<<endl;



     

     
}

 
// Golden Rules
/*
    Solutions are simple.
 
    Proofs are simple.
 
    Implementations are simple.
*/



 
int main() {
    // implement your solution here 
 
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
     
     ll t=1;
     cin>>t;

     for(int i=1;i<=t;i++){
        // cout<<"Case #"<<i<<":"<<" ";
        solve();
        // cout<<endl;
       
     }

}
