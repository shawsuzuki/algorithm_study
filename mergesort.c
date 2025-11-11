#include <stdio.h>
#include <stdlib.h> // (もしmallocを使う場合。VLAなら不要)

// あなたが実装した merge 関数 (上にあると仮定)
void merge(int left[], int n_left, int right[], int n_right, int result[]) {
    // (先ほどの完璧なコード)
    int i = 0, j = 0, k = 0;
    while (i < n_left && j < n_right) {
        if (left[i] <= right[j]) {
            result[k] = left[i]; i++;
        } else {
            result[k] = right[j]; j++;
        }
        k++;
    }
    while (i < n_left) { result[k] = left[i]; i++; k++; }
    while (j < n_right) { result[k] = right[j]; j++; k++; }
}


/*
 * これが今回の課題です：
 * array: ソートしたい配列
 * n: arrayの要素数
 */
void mergeSort(int array[], int n) {
    
    // 1. 停止条件 (n が 1 以下なら return)
    if (n <= 1) {
        // ここに何を書く？
    }

    // 2. 分割
    int mid = n / 2;
    int n_left = mid;
    int n_right = n - mid;

    // C言語での一時配列の作成
    // (VLA: Variable Length Array という機能を使っています)
    int left_array[n_left];
    int right_array[n_right];

    // 元の array から一時配列へデータをコピーする
    // (ここにコピーするための for ループが2つ必要です)
    // ...

    // 3. 再帰
    // (自分自身を呼び出す)
    // ...
    // ...

    // 4. 統治
    // (merge関数を呼び出し、結果を *元の array* に書き戻す)
    // ...
}


int main() {
    // 今回のテスト用「未ソート」配列
    int data[] = { 5, 2, 9, 1, 5, 6, 8, 3 };
    int n = 8;

    // 実行
    mergeSort(data, n);

    // 結果の表示
    printf("Sorted result:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    return 0;
}