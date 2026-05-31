#include<bits/stdc++.h>
using namespace std;
#define N 101
#define MOD 1000000007 

int arr[N][N],I[N][N];

void mul(int A[][N],int B[][N],int dim){
    int res[dim+1][dim+1];

    for(int i=0;i<dim;i++){
        for(int j=0;j<dim;j++){
            res[i][j]=0;
            for(int k=0;k<dim;k++){
                res[i][j] = (res[i][j] + A[i][k]*B[k][j])%MOD;
            }
        }
    }
     for(int i=0;i<dim;i++){
        for(int j=0;j<dim;j++){
            A[i][j]=res[i][j];
        }
    }
}
void power(int A[][N],int dim,int n){
    for(int i=0;i<dim;i++){
        for(int j=0;j<dim;j++){
            if(i==j){
                I[i][j]=1;
            }
            else{
                I[i][j]=0;
            }
        }
    }

    for(int i=0;i<n;i++){
        mul(I,A,dim);
    }
    for(int i=0;i<dim;i++){
        for(int j=0;j<dim;j++){
            A[i][j]=I[i][j];
        }
    }


    
}
int main()
{
    int t,dim,n;
    cin>>t;
    while(t--){
        cin>>dim>>n;
        for(int i=0;i<dim;i++){
            for(int j=0;j<dim;j++){
                cin>>arr[i][j];
            }
        }

        power(arr,dim,n);
        for(int i=0;i<dim;i++){
            for(int j=0;j<dim;j++){
                cout<<arr[i][j]<<" ";
            }cout<<endl;
        }
    }
    return 0;
}