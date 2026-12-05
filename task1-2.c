#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES 
#include<math.h>
#include<locale.h>
#define N 10

void task1();
void task2();
double positive(double a);
double positive_count(double a);
double negative(double a);
double negative_count(double a);

int main(){
    setlocale(LC_ALL,"RUS");
    task2();
    return 0;
}
void task1(){
    float A[N],B[N],temp,m;
    for(int i=0; i<N; i++)
    {
        printf("a[%d] = ", i+1);
        scanf("%f", &temp);
        A[i]=temp;
        B[i]=temp;
        if (A[i] == 0) A[i] = i+1;
        m+=A[i];
    }
    puts("| индекс | исходное значение | новое значение |");
    for(int i=0; i<N; i++)
    {
        printf("|%5d   |%15f    |%15f |\n", i+1,B[i],A[i]);
    }
    printf("Среднее арифметическое = %f", m/N);
}
void task2(){
    double A[102],a = 0.02,sum_p,sum_n,x;
    int i,count_pos = 0,count_n = 0;
    for (x = 2;x<=4;x+=a){
        A[i] = fabs(log(x))-pow(x-2,2);
        i++;
    }
    for(i = 0;i<=99;i++){
        sum_p += positive(A[i]);
        sum_n += negative(A[i]);
        count_pos += positive_count(A[i]);
        count_n += negative_count(A[i]);
    }
    printf("Массив: A \nПоложительное значение: %lf \nОтрицательное значение: %lf \nЧисло положительных: %d \nЧисло отрицательных: %d \nСреднее арифметическое: ",sum_p,sum_n,count_pos,count_n,sum_p/100);
}
double positive(double a){
    if(a>0) return a;
    else return 0;
}
double positive_count(double a){
    if(a>0) return 1;
    else return 0;
}
double negative(double a){
    if(a<0) return a;
    else return 0;
}
double negative_count(double a){
    if(a<0) return 1;
    else return 0;
}
