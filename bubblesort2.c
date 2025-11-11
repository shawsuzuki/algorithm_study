#include <stdio.h>

int main(){

    int data [] = {5, 2, 9, 1, 5, 6};
    int num_element = 6;

    for (int j=0; j<num_element-1; j++){
        for (int i=0;i<num_element-j-1;i++){

            if (data[i+1]<data[i]){
                int tmp = data[i+1];
                data[i+1] = data[i];
                data[i] = tmp;
            }
        }
    }

    int maxnum = data[num_element-1];
    printf("%d\n",maxnum);

    for (int m=0; m < num_element-1; m++)
        printf("%d,",data[m]);
    printf("%d\n",data[num_element-1]);
}