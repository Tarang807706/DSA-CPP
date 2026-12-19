int main(){
    int n;
    cin>>n;
    int v[n];
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    int arr[n];
    
    for(int i=0;i<n;i++){
        int position=1;
        for(int j=0;j<n;j++){
            if(v[j]>v[i]){
                position++;
            }
        }
        cout<<position<<" ";
    }
    cout<<endl;
}