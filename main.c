#include <stdio.h>
#include<stdlib.h>
#include<ctype.h>
int z, k, i;
 

int main() {
    
    scanf("%d", &z);
    for (k = 0; k < z; k++) {
        int n, m;
        scanf("%d %d", &n, &m);
        int* T = malloc(sizeof(int)*n);
        int* A = malloc(sizeof(int)*n);
        int* B = malloc(sizeof(int)*n);
        char* Y = calloc(m, sizeof(char));
        
        for (i = 0; i < n; i++)
            scanf("%d", T+i);
        
        int right = 0, left = 0, c = 0, maximum = 0;
        
        int j = 0;
        
        for (i = 0; i < n; i++) {
            while (j < n && *(Y + *(T+j)) == 0) {
                *(Y + *(T+j)) = 1;
                j++;
            }
            *(A + i) = j - i;
            *(Y + *(T+i)) = 0;
        }
        //free(Y);
        j = n - 1;
        
        for (i = n - 1; i >= 0; i--) {
            while (j >= 0 && *(Y + *(T+j)) == 0) {
                *(Y + *(T+j)) = 1;
                j--;
            }
            *(B + i) = i - j;
            *(Y + *(T+i)) = 0;
        }
        //free(Y);
           
        for (i = 1; i < n - 1; i++) {
            int sum = *(B + i - 1) + *(A + i + 1);
            if (sum > maximum) {
                maximum = sum;
                left = *(B + i - 1);
                right = *(A + i + 1);
                c = i;
            }
        }
        
        printf("%d %d %d\n", c, left, right);
        
        //free(Y);
//        free(A);
//        free(B);
//        free(T);
    }
}
