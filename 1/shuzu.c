//
// Created by LZL on 25-9-23.
//
#include <stdio.h>

int main()
{
    int a[] = {1,2,3,4,5};
    for (int i = 0; i < sizeof(a)/sizeof(a[0]); i++)//使用这种方法可以得知未知数组的长度
        printf("%d\n", a[i]);
    return 0;
}
