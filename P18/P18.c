#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE *in, *out;
    int cnt;
    char str[100];
    
    in = fopen("welcome.txt", "r");   // 開啟來源檔進行讀取
    out = fopen("output.txt", "w");   // 開啟目的檔進行寫入
    
    while (!feof(in))                 // 判斷是否讀到檔尾
    {
        cnt = fscanf(in, "%s", str);  // 從檔案讀取一個字串 (會以空白/換行分隔)
        if (cnt > 0)
            fprintf(out, "%s\n", str); // 將字串寫入檔案並加上換行
    }
    
    fclose(in);                       // 關閉來源檔
    fclose(out);                      // 關閉目的檔
    system("pause");
    return 0;
}