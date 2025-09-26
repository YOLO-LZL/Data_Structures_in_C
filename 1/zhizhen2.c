//
// Created by LZL on 25-9-26.
// 间接引用操作符，又叫解引用指针*，用于返回指针变量所指地址的值
 #include <stdio.h>
int main() {
 int a=5;
 int *p=&a;
 printf("%d\n",*p);
 *p=100;
 printf("%d\n",a);
}

