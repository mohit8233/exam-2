#include <stdio.h>

int main(){

int marks;
char grade;
printf("Enter your marks :");
scanf("%d", &marks);

(marks>=90) ? 'A' :( marks >=80)? 'B' :(marks >=70)? 'C' : (marks >=60)? 'D' :(marks >=50)? 'E' : (marks>=40)? 'F' :'F';

switch (grade){
  case 'A':
  printf("\nExcellent work");
  break;

    case 'B':
  printf("\nWell done");
  break;

    case 'C':
  printf("\n Good work");
  break;

    case 'D':
  printf("\nPassed");
  break;

    case 'E':
  printf("\nSecond Divison");
  break;

    case 'F':
  printf("\nfail");
  break;
}






if(marks>=90)
 grade = 'A';

 else if(marks>=80)
 grade = 'B';

 else if(marks>=70)
 grade = 'C';

 else if(marks>=60)
 grade = 'D';

 else 
     grade = 'F';
  

  switch(grade){
      case 'A':
      printf("Excellent work!\n");
       break;

       case 'B':
       printf("Well done");
       break;

       case 'C':
       printf("\tGood job");
       break;
      
        case 'D':
       printf("\tPassed, but you could do better.");
       break;
         
         case 'F':
       printf("\nSorry,you failed.");
       break;

        

  }
 if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 50)
        grade = 'D';
    else
        grade = 'F';

   
    printf("Your grade is %c.\n ", grade);

   
    if (grade == 'F') {
        printf("Please try again next time.\n");
    } else {
        printf("Excellent work! You are eligible for the next level.\n");
    }

    return 0;

}