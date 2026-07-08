#include <stdio.h>
#include <math.h>

int main ()
{ 
  float a ; 
  float b ;
  float c ;
  float x1 ;
  float x2 ;


  
  printf("Enter coefficient a :");
  scanf("%f", &a);
  printf(" Enter coefficient b :");
  scanf("%f", &b); 
  printf("Enter coefficient c :");
  scanf("%f", &c); 


  //   ПРОВЕРКА ДИСКРИМИНАНТА
   
   float D =  b * b - 4 * a * c ;
   if ( D > 0) {

      x1 = (-b + sqrt(D)) / (2.0 * a );
      x2 = (-b - sqrt(D)) / (2.0 * a );

      printf("x1 = %f\nx2 = %f", x1 , x2 );
      return 0 ;
   } 
   else if ( D < 0 ) {
      printf("No solutions") ;

     return 0 ; 
   }
    
    else if (D == 0 ) {
       x1 = (-b + sqrt(D)) / (2 * a) ;

       printf("the only solution %f", x1);

       return 0 ;
    }
   }

