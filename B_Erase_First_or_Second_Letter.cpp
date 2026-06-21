#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){

  int sandeep;
    cin>>sandeep;


while(sandeep--){

       ll n;
       cin>>n;

       string s;
         cin>>s;

         vector<int> a(n);

        set<char>st;

        for(int i=0;i<n;i++){
               
            st.insert(s[i]);


            a[i] = st.size();
             
        }


        ll ans = 1;

        for(int i=1;i<n;i++){

            ans+=a[i];
        }


        cout<<ans<<endl;






       

}




 

 

    return 0;
}