# Индивидуальное задание к 11 работе

### Вариант 12
## Условие задачи
![](condition.png)
## 1. Блок-схема
![](scheme.png)
## 2. Реализация программы
```c
#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES 
#include<math.h>
#include<locale.h>

int main(){
    setlocale(LC_ALL,"RUS");
    double A[102],a = 0.02,sum_p,x,mid;
    int i,count = 0;
    for (x = 2;x<=4;x+=a){
        A[i] = fabs(log(x))-pow(x-2,2);
        i++;
    }
    for(i = 0;i<=99;i++){
        if(A[i]>0) sum_p += A[i];
    }
    mid = sum_p / 100;
    for(i = 0;i<=99;i++){
        if(A[i]<mid) count++;
    }
    printf("Кол-во эллементов меньше среднего арифметического: %d",count);
}
```
## 3. Информация о разработчике
Лепилин Владислав бТИИ-262
