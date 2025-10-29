#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void sel_sort(int a[],int n){
    for(int i=0;i<n-1;i++){
        int min=i;
        for(int j=i+1;j<n;j++){
            if(a[j]<a[min]){
                min=j;
            }
        }
        if(min!=i){
            int t=a[i];
            a[i]=a[min];
            a[min]=t;
        }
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
            sel_sort(t,i);
        }
        clock_t end=clock();
        double time=(double)(end-start)/CLOCKS_PER_SEC/1000;
        printf("time taken to sort %d elements is %f seconds\n",i,time);
        free(a);
        free(t);
    }
}