#include<stdio.h>

void add(int a , int b);
void sub(int a , int b);
void mult(int a , int b);
void div(int a , int b);


int main()
{
  int x ,y;
  char o;
  printf("Enter first number : ");
  scanf("%d" , &x);

  printf("Enter second number : ");
  scanf("%d" , &y);

  printf("Enter an operator( + , - , * , /) :");
  scanf(" %c" , &o);

  if(o == '+'){
    add(x,y);
  }else if(o == '-')
  {
    sub(x,y);
  }else if(o == '*')
  {
    mult(x,y);
  }else if(o == '/')
  {
    div(x,y);
  }

  return 0;
}

void add(int a , int b)
{
    int sum = a + b ;
    printf("answer = %d" , sum);
}

void sub(int a , int b)
{
    int subt = a - b;
    printf("answer = %d" , subt);
}

void mult(int a , int b)
{
    int mul = a*b;
     printf("answer = %d" , mul);
}

void div(int a , int b)
{
    int divi = a/b;
     printf("answer = %d" , divi);
}