#include <stdio.h>

struct Employee {
    int empId;
    char name[30];
    float scores[3];
};

int main() {
    struct Employee emp[5] = {
        {201, "Meera Nair",    {88.0, 91.5, 90.0}},
        {202, "Devansh Gupta", {82.0, 85.0, 87.5}},
        {203, "Simran Kaur",   {94.0, 92.5, 95.0}},
        {204, "Aditya Joshi",  {79.5, 81.0, 83.0}},
        {205, "Neha Malhotra", {90.0, 88.5, 92.0}}
    };

    printf("ID   Name            Q1     Q2     Q3     Avg\n");
    printf("----------------------------------------------\n");
    for (int i = 0; i < 5; i++) {
        float avg = (emp[i].scores[0] + emp[i].scores[1] + emp[i].scores[2]) / 3.0f;
        printf("%-4d %-15s %-6.1f %-6.1f %-6.1f %-6.2f\n",
               emp[i].empId, emp[i].name,
               emp[i].scores[0], emp[i].scores[1], emp[i].scores[2], avg);
    }

    return 0;
}
