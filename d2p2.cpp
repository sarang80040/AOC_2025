#include<bits/stdc++.h>
using namespace std;
long long int solve(long long  a,long long int b){
    long long ans=0;
for(long long i=a;i<=b;i++){
    string s=to_string(i);
    for(int j=1;j<=s.size()/2;j++){
        if(s.size()%j==0){
            string sub=s.substr(0,j);
            bool invalid=true;
            for(int k=j;k<s.size();k+=j){
                if(s.substr(k,j)!=sub){
                   invalid=false;
                    break;
                }
            }
            if(invalid){
                ans+=i;
                break;
            }
        }
    }
    
}
return ans;
}

int main() {
    // Redirects "input.txt" to standard input
    freopen("d2ip.txt", "r", stdin);

   string data((istreambuf_iterator<char>(cin)), istreambuf_iterator<char>());
   data.push_back(',');
   long long ans=0;
   int ptr=0;
    long long int a,b=-1;
   for(int i=0;i<data.size();i++){
    
    if(data[i]=='-'){
        a=stoll(data.substr(ptr,i-ptr));
        ptr=i+1;
    }
    else if(data[i]==','){
        b=stoll(data.substr(ptr,i-ptr));
        ptr=i+1;
    }
    if(b!=-1){
        ans+=solve(a,b);
        b=-1;
    }
   }
   cout<<ans;
    return 0;
}