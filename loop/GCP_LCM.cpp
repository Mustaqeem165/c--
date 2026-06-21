// #include<iostream>
// using namespace std;
// int main()
// {
//     // //use of Arithemaic Operation
//     int n;
//     cout<<" Enter the greatest printing value  ";
//     cin>>n;
//     for (int x=1; x <=(2*n-1); x+=3)
//     cout<<x<<" ";
//     return 0;
//     //use of Arithemaic Operation by second method
//     // int n;
//     // cout<<" enter the number = ";
//     // cin>>n;
//     // long long a=3;
//     // for (int x=1; x <=n; x++)
//     //    {

//     //     //cout<<a<<" ";
//     //     a = a*4;
//     //    }
//     //    cout<<a<<" ";
//     // return 0;
// }



#include <iostream>
using namespace std;
int gcd(int x, int y){
    while(x>0 && y>0){
        if (x>y){
            x  = x%y;
        }
        else{
            y = y%x;
        }
    }
    if (x==0) {
        return y;
    }
    else {
        return x;
    }
}
int gcdrec (int x, int y){
    if (y==0) return x;
    else    gcdrec(y, x%y);
    
}
int lcm (int x, int y){
    int gcd = gcdrec(x,y);
    return (x*y)/gcd;
}
int main(){
    cout<<gcdrec(2,3)<<endl;
    cout<<lcm(4,6);
}