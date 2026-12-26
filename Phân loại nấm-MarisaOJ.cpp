#include<bits/stdc++.h>
using namespace std;
int main(){
    float t;
    cin>>t;
    if(t<5.0){
        cout<<"SAFE";
    }
    else if(t<=8.9){
        cout<<"TOXIC";
    }
    else if(t>=9.0){
        cout<<"VERY TOXIC";
    }
}