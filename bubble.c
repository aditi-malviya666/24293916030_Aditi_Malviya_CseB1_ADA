#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void bubble_sort(int a[],int n){
    
    for(int i=0;i<n;i++){
        int swapped=0;
        for(int j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                int t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
                swapped=1;
            }

        }
        if(swapped==0){
            return;
        }
    }
}

void random_arr(int a[],int n){
    for(int i=0;i<n;i++){
        a[i]=rand()%100000;
    }
}
int main(){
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
            bubble_sort(t,i);
        }
        clock_t end=clock();
        double time=(double)(end-start)/CLOCKS_PER_SEC/1000;
        printf("time taken to sort %d elements is %f seconds\n",i,time);
        free(a);
        free(t);
    }
    return 0;
}