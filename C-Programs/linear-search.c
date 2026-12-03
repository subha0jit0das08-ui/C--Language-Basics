#include <stdio.h>
int main(){
    int arr[] = {10, 30, 48, 50, 90};
    int target = 48;
    int i;
    for(i=0; i<5;i++ ){
        if (arr[i]== target){
            printf("found the index%d",arr[i]);
        }
    }
}