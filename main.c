#include <stdio.h>
#include <stdlib.h>
int main()
{
int student1=10;
int student2=35;
int Other;
//Before conversion
printf("Before conversion\n");
printf("Student1=%d\n",student1);
printf("Student2=%d\n",student2);

//after conversion
  printf("After conversion\n");
  Other =student1;
student1 = student2;
student2=Other;
printf("student1=%d\n",student1);
printf("student2=%d\n",student2);
return 0;
}
