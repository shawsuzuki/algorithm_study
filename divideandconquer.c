#include <stdio.h>


/*
 * left: ソート済みの左側配列
 * n_left: left配列の要素数
 * right: ソート済みの右側配列
 * n_right: right配列の要素数
 * result: マージ結果を格納する配列 (サイズは n_left + n_right が必要)
 */
void merge(int left[], int n_left, int right[], int n_right, int result[]) {
    
    // ここにマージ処理のロジックを書く
    int i = 0;
    int j = 0;
    int k = 0;

    while (i < n_left && j < n_right) {
        if(left[i]<=right[j]){
            result[k] = left[i];
            k += 1;
            i += 1;
            if(i == n_left){
                break;
            }
        }
        else{
            result[k] = right[j];
            k += 1;
            j += 1;
            if(j == n_right){
                break;
            }
        }
    }
    // (A) もし left 配列に要素が残っていたら、それを全部 result にコピー
    while (i < n_left) {
        result[k] = left[i];
        i += 1;
        k += 1;
    }
    // (B) もし right 配列に要素が残っていたら、それを全部 result にコピー
    while (j < n_right) {
        result[k] = right[j];
        j += 1;
        k += 1;
    }
}

int main(){
    int left [] = { 2, 8, 15, 18, 25 };
    int n_left = 5;
    int right [] = { 1, 9, 12, 20 };
    int n_right = 4;
    int result [n_left+n_right];

    merge(left, n_left, right, n_right, result);

    for (int m=0; m < n_right+n_left; m++)
        printf("%d,",result[m]);
    printf("%d\n",result[n_right+n_left-1]);
}
