#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
#include<climits>
using namespace std;

long Z;
void update(int k, int x, int s, vector<int>& z);
long maxx(int p, int q, int s, vector<int>& z);

int main(){
    
    ios_base::sync_with_stdio(0);
    
    cin>>Z;
    for(int z=0; z<Z; z++){
        
        int N, M;
        int s=1;
        cin>>N>>M;

        while(s<N)
            s*=2;
        
        vector<int> zeznania(2*s,INT_MIN);
        for(int n=0; n<N; n++)
            cin>>zeznania[s+n];

        for(int i=s-1; i>0; i--)
            zeznania[i]=max(zeznania[2*i],zeznania[2*i+1]);
           
        for(int m=0; m<M; m++){
            
            string y;
            cin>>y;
            if(y=="UPDATE"){
                
                int k, x;
                cin>>k>>x;
                update(k, x, s, zeznania);
                
            }
            else{
                
                int p, q;
                cin>>p>>q;
                cout<<maxx(p,q,s,zeznania)<<endl;
                
            }
            
        }
        
    }
    
}

void update(int k, int x, int s, vector<int>& z){
    
    k=s+k-1;
    z[k]=x;
    k/=2;
    while(k>0){
        
        z[k]=max(z[2*k],z[2*k+1]);
        k/=2;
        
    }
    
}

long maxx(int p, int q, int s, vector<int>& z){
   
    p=p+s-1;
    q=q+s-1;
    int best=INT_MIN;
    while(p<q&&q>=0){
        
        if(p%2==1){
            
            best=max(best,z[p]);
            p++;
            
        }
        
        if(q%2==0){
            
            best=max(best,z[q]);
            q--;
            
        }
        
        p/=2;
        q/=2;
        
        //if(p==0||q==0)
            //break;
        
 
    }
    if(q>=0&&p==q)
        best=max(best,z[p]);
   
    return best;
}
