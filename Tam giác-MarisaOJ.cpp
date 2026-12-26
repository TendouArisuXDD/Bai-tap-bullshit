#include <iostream>
using namespace std;

int main()
{
    int a,b,c;
    cin>>a>>b>>c;
    int ln=a;
    if (b>ln)
        ln=b;
    if (c>ln)
        ln=c;
    if(ln==c){
        if(a+b>c){
            cout<<"YES";
        }
        else{
            cout<<"NO";
        }
    }
    else if(ln==b){
        if(a+c>b){
            cout<<"YES";
        }
        else{
            cout<<"NO";
        }
    }
    else if(ln==a){
        if(b+c>a){
            cout<<"YES";
        }
        else{
            cout<<"NO";
        }
    }

    return 0;
}