#include <stdio.h>

int main() {
    printf("环境搭建成功！\n");
    printf("当前使用的 gcc 版本：\n");
    
    // 这是一个故意留下的bug，用来测试调试器
    int arr[5] = {1, 2, 3, 4, 5};
    for(int i = 0; i <= 5; i++) {  // 这里 i<=5 会越界，稍后用gdb发现它
        printf("arr[%d] = %d\n", i, arr[i]);
    }
    
    return 0;
}