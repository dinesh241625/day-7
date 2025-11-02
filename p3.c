#include <stdio.h>
int main() {
    int marks;
    scanf("%d", &marks);
	  if (marks>=85 && marks <=100) {
        printf("Grade: A");
    } 
    else if (marks >= 70 && marks < 85) {
        printf("Grade: B");
    } 
    else if (marks >= 50 && marks < 70) {
        printf("Grade: C");
    } 
    else{
    	printf("Grade : fail");
	}
	return 0;
}
