#include<stdio.h>
#include<string.h>
int main()
{
    char names[7][20]={"Rahul","Mohan","Ansh","Rahul","Shiv","Mohan","Arav"};
    int i,j;
 printf("enter unique names:");
 for(i=0;i<7;i++)
 {
    int duplicate=0;
     for(j=0;j<i;j++) {

     
      if (strcmp (names[i],names[j])==0)
      {
      duplicate=1;
      break;
     }
    }
     if (!duplicate)
     printf("%s\n",names[i]);
 

}
return 0;
}