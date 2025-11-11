#include <stdio.h>

int main(){

    int data[] = {5, 2, 9, 1, 5, 6};
    int num_element = 6;

    for (int i=1; i<num_element; i++){
        int tmp = data[i];
        int j = 0;

        for (j = i - 1; j >= 0; j--) {
            
            if (data[j] > tmp) {
                data[j + 1] = data[j]; 
            } else {
                break; 
            }
        }
        data[j + 1] = tmp;
    }

    for (int m=0; m < num_element-1; m++)
        printf("%d,",data[m]);
    printf("%d\n",data[num_element-1]);
}