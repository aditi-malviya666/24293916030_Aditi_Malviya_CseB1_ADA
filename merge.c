#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void merge(int arr[],int l,int m,int r){
    int i,j,k;
    int n1=m-l+1;
    int n2=r-m;
    int*L=(int*)malloc(n1*sizeof(int));
    int*R=(int*)malloc(n2*sizeof(int));
    for(i=0;i<n1;i++){
        L[i]=arr[l+i];
    }
    for(j=0;j<n2;j++){
        R[j]=arr[m+1+j];
    }
    i=0,j=0,k=l;
    while(i<n1 && j<n2){
        if(L[i]<=R[j]){
            arr[k]=L[i];
            i++;
            k++;
        }
        else{
            arr[k]=R[j];
            j++;
            k++;
        }
    }
    while(i<n1){
        arr[k]=L[i];
        i++;
        k++;
    }
    while(j<n2){
        arr[k]=R[j];
        j++;
        k++;
    }
    free(L);
    free(R);
}
void mergesort(int arr[],int l,int r){
    if(l<r){
        int m=l+(r-l)/2;
        mergesort(arr,l,m);
        mergesort(arr,m+1,r);
        merge(arr,l,m,r);
    }
}

void random_arr(int a[],int n){
    for(int i=0;i<n;i++){
        a[i]=rand()%100000;
    }
}
int main(){
    srand(time(NULL));  
    int n=500;
    for(int i=n;i<10*n;i+=n){
        int *a=(int*)malloc(i*sizeof(int));
        int *t = (int*)malloc(i * sizeof(int));
        if(a==NULL||t==NULL){
            printf("memory allocation failed");
            return 0;
        }
        random_arr(a,i);
        clock_t start=clock();
        for(int j=0;j<1000;j++){
            for(int k=0;k<i;k++){
                t[k]=a[k];
            }
            mergesort(t,0,i-1);
        }
        clock_t end=clock();
        double time=(double)(end-start)/CLOCKS_PER_SEC/1000;
        printf("time taken to sort %d elements is %f seconds\n",i,time);
        free(a);
        free(t);
    }
}
