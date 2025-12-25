/* 使用 fread() 函數讀取檔案內容 */
#include <stdio.h>
#include <stdlib.h>
#define MAX 80

int main(void)
{
    FILE *fptr;
    char str[MAX];
    int bytes;          // 存放 fread() 成功讀取的字元數
    
    fptr = fopen("output.txt", "r");    // 以唯讀模式開啟檔案
    
    while (!feof(fptr)) // 如果還沒讀到檔尾
    {
        /* fread 參數說明：
           1. 儲存位址 (str)
           2. 每個單元的大小 (sizeof(char))
           3. 預計讀取的單元數 (MAX-1)
           4. 檔案指標 (fptr)
        */
        bytes = fread(str, sizeof(char), MAX - 1, fptr);
        
        str[bytes] = '\0';   // 在讀取到的字串末尾補上結束字元
        printf("%s\n", str); // 印出檔案內容
    }
    
    fclose(fptr);       // 關閉檔案
    system("pause");
    return 0;
}