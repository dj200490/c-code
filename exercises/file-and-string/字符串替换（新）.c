#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char old_str[100];
    char new_str[100];

    // 1. 从控制台读取两行字符串（不含空格，使用%s）
    scanf("%s", old_str);
    scanf("%s", new_str);

    // 2. 打开源文件和目标文件
    FILE *fin = fopen("filein.txt", "r");
    FILE *fout = fopen("fileout.txt", "w");

    if (fin == NULL || fout == NULL) {
        printf("文件打开失败！请确保 filein.txt 存在。\n");
        return 1;
    }

    char line[2048];      // 用于存储读取的一行内容
    char out_line[4096];  // 用于存储替换后的内容（预留更大空间防溢出）
    int len_old = strlen(old_str);
    int len_new = strlen(new_str);

    // 3. 逐行读取源文件内容
    while (fgets(line, sizeof(line), fin) != NULL) {
        int i = 0; // 原行字符串的索引
        int j = 0; // 输出字符串的索引
        int len_line = strlen(line);

        // 4. 逐字符扫描当前行进行匹配
        while (i < len_line) {
            int match = 1; // 假设当前位置能匹配上

            // 检查从当前位置 i 开始，是否与 old_str 匹配（忽略大小写）
            for (int k = 0; k < len_old; k++) {
                // 如果越界 或者 字符不匹配（统一转小写后比较）
                if (i + k >= len_line || tolower(line[i + k]) != tolower(old_str[k])) {
                    match = 0; // 匹配失败
                    break;
                }
            }

            if (match) {
                // 匹配成功：将 new_str 拼接到输出缓冲区
                strcpy(&out_line[j], new_str);
                j += len_new;   // 输出索引前移
                i += len_old;   // 原行索引跳过被替换的长度
            } else {
                // 匹配失败：将当前字符原样复制过去，继续检查下一个字符
                out_line[j] = line[i];
                j++;
                i++;
            }
        }
        
        out_line[j] = '\0'; // 字符串结尾加上结束符
        fputs(out_line, fout); // 将替换后的整行写入目标文件
    }

    // 5. 关闭文件
    fclose(fin);
    fclose(fout);

    return 0;
}
