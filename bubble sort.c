#include<stdio.h>
int main() {
    int size;
    printf("enter the size of the array:\n");
    scanf("%d",&size);
    int a[size];
    printf("enter the elements of the array :\n");
    for(int i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    int temp;
    for(int i=0;i<size-1;i++){
        for(int j=0;j<size-1-i;j++){
            if(a[j]>a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("sorted array is:\n");
    for(int i=0;i<size;i++){
        printf("%d ",a[i]);
    }
    return 0;
}