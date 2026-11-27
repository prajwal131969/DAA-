#include<iostream>
using namespace std;
void merge(int a[], int low, int mid, int high){
    int ll = mid - low +1 ;
    int rl =  high - mid;

    int l[ll];
    int r[rl];
    for (int i = 0; i < ll; i++)
    {
        l[i] = a[low+i];
    }
     for (int i = 0; i < rl; i++)
    {
        r[i] = a[mid+1+i];
    }
    int i =0;
    int j = 0;
    int k = low;
    while(i<ll && j<rl){
        if(l[i] < r[j]){
            a[k++] = l[i++];
        }else{
            a[k++] = r[j++];
        }
    }
    while(i<ll){
        a[k++] = l[i++];
    }
    while(j<rl){
        a[k++] = r[j++];
    }
}
void ms(int a[], int low, int high){
    if(low<high){
        int mid = low +(high -low)/2;

        ms(a,low,mid);
        ms(a, mid+1,high);
        merge(a,low, mid,high );
    }
}
int main(){
    int size;
    cout<<"Enter size of array";
    cin>>size;

    int a[size] = {0};
    cout<<"Enter elements of array";
    for (int i = 0; i < size; i++)
    {
        cin>>a[i];
    }
    ms(a,0,size-1);
    //print array
    for(int i = 0;i<size;i++){
     cout<<endl<<a[i]   ;
    }
    return 0;
}
