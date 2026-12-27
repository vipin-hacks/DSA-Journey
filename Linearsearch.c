#include <stdio.h>
int main (){
   int arr[10]={10,20,30,40,50};
   int key=25;
   int n =5;
    for (int i=0; i<n ; i++){
        if (arr[i]== key){
            //Element found
            printf("Element found at index %d\n",i);
            return 0;
        }
    }
    // Element not found
    printf("element not found\n");
    return 0;

}