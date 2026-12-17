#include <stdio.h>

/*
 * 第一份排序练习
 *
 * 学习目标：
 * 1. 理解数组下标和相邻元素交换。
 * 2. 理解冒泡排序为什么要进行多轮比较。
 * 3. 理解插入排序怎样把一个元素插入已经有序的部分。
 * 4. 学会用不同输入测试自己的程序。
 */

static void print_array(const char *label, const int array[], int length)
{
    printf("%s", label);

    for (int i = 0; i < length; i++) {
        printf("%d", array[i]);
        if (i + 1 < length) {
            printf(" ");
        }
    }

    printf("\n");
}

static void swap(int *a, int *b)
{
    int temporary = *a;
    *a = *b;
    *b = temporary;
}

/*
 * 冒泡排序：
 * 每一轮比较相邻的两个数，把较大的数向右移动。
 * 一轮结束后，当前未排序部分的最大值会来到最右边。
 */
static void bubble_sort(int array[], int length)
{
    for (int end = length - 1; end > 0; end--) {
        int swapped = 0;

        for (int i = 0; i < end; i++) {
            if (array[i] > array[i + 1]) {
                swap(&array[i], &array[i + 1]);
                swapped = 1;
            }
        }

        /* 如果一整轮都没有交换，说明数组已经有序。 */
        if (!swapped) {
            break;
        }
    }
}

/*
 * 插入排序：
 * 把数组分成左边已排序、右边未排序两部分。
 * 每次取出右边第一个数，把它插入左边合适的位置。
 */
static void insertion_sort(int array[], int length)
{
    for (int i = 1; i < length; i++) {
        int current = array[i];
        int j = i - 1;

        while (j >= 0 && array[j] > current) {
            array[j + 1] = array[j];
            j--;
        }

        array[j + 1] = current;
    }
}

static void copy_array(int destination[], const int source[], int length)
{
    for (int i = 0; i < length; i++) {
        destination[i] = source[i];
    }
}

static void run_test(const char *name, const int input[], int length)
{
    int bubble_result[32];
    int insertion_result[32];

    copy_array(bubble_result, input, length);
    copy_array(insertion_result, input, length);

    printf("\n测试：%s\n", name);
    print_array("排序前：", input, length);

    bubble_sort(bubble_result, length);
    print_array("冒泡排序：", bubble_result, length);

    insertion_sort(insertion_result, length);
    print_array("插入排序：", insertion_result, length);
}

int main(void)
{
    const int normal[] = {5, 2, 9, 1, 7, 3};
    const int duplicates[] = {4, 2, 4, 1, 2};
    const int sorted[] = {1, 2, 3, 4, 5};
    const int reversed[] = {5, 4, 3, 2, 1};
    const int single[] = {42};

    run_test("普通数组", normal, 6);
    run_test("有重复数字", duplicates, 5);
    run_test("已经有序", sorted, 5);
    run_test("完全逆序", reversed, 5);
    run_test("只有一个元素", single, 1);

    return 0;
}

/*
 * 练一练：
 * 1. 把排序改成从大到小。
 * 2. 增加选择排序。
 * 3. 让用户从键盘输入数字，再进行排序。
 * 4. 想一想：为什么冒泡排序可以提前结束？
 */
