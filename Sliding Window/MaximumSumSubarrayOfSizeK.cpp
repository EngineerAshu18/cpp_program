#include<iostream>
#include<algorithm>
#include<climits>  

using namespace std;

int main(){
    int arr[]={7,1,2,5,8,4,9,3,6};
    int n=sizeof(arr)/sizeof(arr[0]);
    int k=3;
    int maxSum=INT_MIN;
    int maxIdx=-1;
    for(int i=0;i<=n-k;i++){  // total no ops =n-k+1
        int sum=0;
        for(int j=i;j<i+k;j++){ // k times
            sum+=arr[j];
        }
        // maxSum=max(maxSum,sum);
        if(maxSum<sum){
            maxSum=sum;
            maxIdx=i;
        }
    }
     // total no of ops =(n-k+1)*k
     // time complexity = O(k*n)
    cout<<maxSum<<endl;
    cout<<maxIdx;
}
 