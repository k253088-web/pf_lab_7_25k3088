#include <stdio.h>


int main() {
 
  char str[100];
  
  printf("enter mix value of  alphabets and numbers(0-9)");
  scanf("%[^0-9]",&str);
  
  printf("tou entered: %s :",str);
    return 0;
}
