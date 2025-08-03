#include<bits/stdc++.h>
using namespace std;
int main(){
    int m;
    cin>>m;
    int W[m][m],Q[m][m];
    for(int i = 0; i<m; i++){
        for(int j =0; j<m; j++){
          cin>>W[i][j];
        }
    }

    for(int i = 0; i<m; i++){
        for(int j =0; j<m; j++){
          if(W[i][j] == 0){
            Q[i][j] = 999;
          }
          else{
            Q[i][j] = W[i][j];
          }
        }
    }

    for(int k = 0; k<m ; k++){
        for(int i = 0; i<m; i++){
            for(int j =0; j<m; j++){
           Q[i][j] = min(Q[i][j], Q[i][k] + Q[k][j]);
            }
        }
    }
    
    cout<<"After Proccessing: "<<endl;
    for(int i = 0; i<m; i++){
        for(int j =0; j<m; j++){
            if(Q[i][j] == 999){
               cout<<"INF"<<" ";
            }
            else{
                cout<<Q[i][j]<<" ";
            }
        }
        cout<<endl;
    }
}
 

