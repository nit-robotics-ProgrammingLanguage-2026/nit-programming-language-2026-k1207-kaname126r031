/* TODO: 仕様を AI に渡して生成したプログラムをここに保存してください */
#include <stdio.h>
#include <string.h>

#define SIZE 10

int table[SIZE];

/* ハッシュテーブルの初期化 */
void initialize(void) {
    for (int i = 0; i < SIZE; i++) {
        table[i] = -1;
    }
}

/* キーの探索 */
int search(int x) {
    int h = x % SIZE;

    for (int i = 0; i < SIZE; i++) {
        int pos = (h + i) % SIZE;

        if (table[pos] == -1) {
            return -1;
        }

        if (table[pos] == x) {
            return pos;
        }
    }

    return -1;
}

/* キーの挿入 */
void insert(int x) {
    if (search(x) != -1) {
        return;
    }

    int h = x % SIZE;

    for (int i = 0; i < SIZE; i++) {
        int pos = (h + i) % SIZE;

        if (table[pos] == -1 || table[pos] == -2) {
            table[pos] = x;
            return;
        }
    }
}

/* キーの削除 */
void delete(int x) {
    int pos = search(x);

    if (pos != -1) {
        table[pos] = -2;
    }
}

int main(void) {
    int q, x;
    char command[10];

    initialize();

    scanf("%d", &q);

    for (int i = 0; i < q; i++) {
        scanf("%9s %d", command, &x);

        if (strcmp(command, "insert") == 0) {
            insert(x);
        } 
        else if (strcmp(command, "delete") == 0) {
            delete(x);
        } 
        else if (strcmp(command, "find") == 0) {
            if (search(x) != -1) {
                printf("FOUND\n");
            } else {
                printf("NOT_FOUND\n");
            }
        }
    }

    return 0;
}