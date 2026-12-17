#include <stdio.h>
#include <ctype.h>

int main() {
    // 1. 以只读方式打开文件
    FILE *fp = fopen("lx12_3.txt", "r");
    if (fp == NULL) {
        printf("无法打开文件 lx12_3.txt\n");
        return 1;
    }

    int ch;
    int line_count = 0;
    int last_char = '\n'; // 记录上一个字符，初始化为'\n'防止空文件误判

    // 2. 逐个字符读取文件内容
    while ((ch = fgetc(fp)) != EOF) {
        // 如果是大写字母，将其转换为小写
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch + ('a' - 'A'); // 或者使用 ch = tolower(ch);
        }

        // 将字符输出到屏幕
        putchar(ch);

        // 3. 根据回车符统计行数
        if (ch == '\n') {
            line_count++;
        }
        
        // 记录当前字符，供循环结束后判断
        last_char = ch;
    }

    // 4. 处理最后一行：如果文件最后没有换行符，但确实有内容，行数需要加1
    if (last_char != '\n' && last_char != EOF) {
        line_count++;
    }

    // 5. 按要求输出行数（注意样例输出中 line is 前面有一个空行）
    printf("Line is %d\n", line_count);

    // 6. 关闭文件
    fclose(fp);

    return 0;
}
