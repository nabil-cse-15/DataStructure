#include<bits/stdc++.h>
using namespace std;
int main(){
    int m;
    cin>>m;
    int addMatrix[m][m];
    for(int i = 0; i<m; i++){
        for(int j = 0; j <m; j++){
            cin>>addMatrix[i][j];
        }
    }
   
    for(int i = 0; i < m; i++){
        cout<<"Adjacency vatices of V"<<i + 1<<": ";
        for(int j = 0; j < m; j++){
          if(addMatrix[i][j] == 1){
            cout<<"V"<<j + 1;
          }
        }
        cout<< endl;
    }
}