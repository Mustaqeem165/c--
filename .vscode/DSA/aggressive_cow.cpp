#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool ispossible (vector <int> &stalls ,int n, int c, int min_dis){
    int cows = 1, laststallpos = stalls[0];
    for (int i =1; i<n ; i++){
        if (stalls[i]- laststallpos >= min_dis){
            cows++;
            laststallpos = stalls[i];
        }
        if (cows == c){
            return true;
        }
    }
    return false;
}
int binarysearch(vector <int> &stalls , int c){
    sort(stalls.begin(), stalls.end());
    int n= stalls.size();
    int st=1, end = (stalls[n-1]- stalls[0]) , ans = -1;
    while (st<=end){
        int mid = st + (end-st )/2;
        if (ispossible (stalls ,n, c, mid )){
            ans = mid ;
            st = mid+1;
        }
        else {

            end = mid -1;
        }
    }
    return ans;
}
int main(){
    vector<int> stalls = { 1,2,8,4,9};
    cout<<binarysearch(stalls, 3);
}