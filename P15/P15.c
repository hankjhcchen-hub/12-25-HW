/* 拷貝檔案內容到其他的檔案 */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE *fptr1, *fptr2; // 宣告指向檔案的指標 fptr1 與 fptr2
    char ch;             // 宣告字元變數 ch
    
    fptr1 = fopen("welcome.txt", "r");    // 開啟可讀取的檔案
    fptr2 = fopen("output.txt", "w");     // 開啟可寫入的檔案
    
    if ((fptr1 != NULL) && (fptr2 != NULL)) // 如果開檔成功
    {
        while ((ch = getc(fptr1)) != EOF)   // 判斷是否到達檔尾
            putc(ch, fptr2);                // 將字元 ch 寫到 fptr2 所指向的檔案
            
        fclose(fptr1);                      // 關閉 fptr1 所指向的檔案
        fclose(fptr2);                      // 關閉 fptr2 所指向的檔案
        printf("copy complete\n");          // 輸出完成訊息
    }
    else                                    // 如果開檔失敗
    {
        printf("open file fail!!\n");          // 輸出失敗訊息
    }
    
    system("pause");                        // 暫停程式執行
    return 0;                               // 回傳 0 代表程式正常結束
}