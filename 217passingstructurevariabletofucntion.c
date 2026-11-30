#include <stdio.h>

struct Person
{
  char name[50];
  int age;
  float salary;
};

void display(struct Person emplo[], int length);

int main()
{
  struct Person employee[100];
  int count = 0;
  for (int i = 0; i < 100; i++)
  {
    printf("Enter employee's name: ");
    fgets(employee[i].name, sizeof(employee[i].name), stdin);

    printf("Enter employee's age: ");
    scanf("%d", &employee[i].age);

    printf("Enter employee's salary: ");
    scanf("%f", &employee[i].salary);

    printf("Do you want to enter another employee's details? (y/n): ");
    char choise;

    scanf(" %c", &choise);

    while (getchar() != '\n')
      ;

    count++;
    if (choise == 'n' || choise == 'N')
      break;
  }
  display(employee, count);
}

void display(struct Person emplo[], int length)
{
  for (int i = 0; i < length; i++)
  {
    printf("\nemployee's name: %s", emplo[i].name);
    printf("employee's age: %d\n", emplo[i].age);
    printf("employee's salary: %.2f\n", emplo[i].salary);
  }
}