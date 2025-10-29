#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int partition(int a[],int l,int h){
    int i=l-1;
    int p=h;
    for(int j=l;j<h;j++){
        if(a[j]<=a[p]){
            i++;
            int t=a[j];
            a[j]=a[i];
            a[i]=t; 
        }
    }
    int t=a[p];
    a[p]=a[i+1];
    a[i+1]=t;
    return i+1;
}

void quick_sort(int a[],int l,int h){
    if(l<h){
        int pi=partition(a,l,h);
        quick_sort(a,l,pi-1);
        quick_sort(a,pi+1,h);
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
        int *t = (int*)malloc(i*sizeof(int));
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
            quick_sort(t,0,i-1);
        }
        clock_t end=clock();
        double time=(double)(end-start)/CLOCKS_PER_SEC/1000;
        printf("time taken to sort %d elements is %f seconds\n",i,time);
        free(a);
        free(t);
    }
}