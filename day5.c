/*Scenario: 
You are tasked to build a simplified version of an Insurance Premium Evaluator for a company that determines the yearly premium of customers based on age, gender, and health condition. 
The rules are as follows: 
Criteria Base Premium (₹) 	Condition 
Age < 25 	5000 	Only if healthy 
Age 25–40 7000 	If healthy, else 9500 
Age 41–60 10000 	If healthy, else 13000 
Age > 60 	15000 	Not eligible if unhealthy 
Additional conditions: 
●	Female customers get a 10% discount on the total premium. 
●	If a person is unhealthy and above 60, print “Not Eligible for Insurance.” 
*/
#include <stdio.h>
int main(){
    int age, health;
    char name[50];
    char gender;
    float pre = 0;
    //char name is used to know the person name
printf("Enter the customer name :\n");
scanf("%s",&name);

    printf("Enter the age: ");
    scanf("%d",&age);
    printf("Enter the  gender (M/F): ");
    scanf(" %c",&gender);

    printf("Health condition (1 = Healthy / 0 = Unhealthy): ");
    scanf("%d",&health);

    // -------- Age & Health Logic ----------
    if(age < 25) {
        if(health == 1)
            pre = 5000;
    }
    else if(age >= 25 && age <= 40) {
        if(health == 1)
            pre = 7000;
        else
            pre = 9500;
    }
    else if(age >= 41 && age <= 60) {
        if(health == 1)
            pre = 10000;
        else
            pre = 13000;
    }
    else if(age > 60) {
        if(health == 1)
            pre = 15000;
        else {
            printf("-----\nCustomer Details: \n-----");
            printf("Customer Name :%s\n",name);
            printf("Age: %d\n", age);
            printf("Gender: %c\n", gender);
            printf("Health: Unhealthy\n");
            printf("Status: Not Eligible for Insurance\n");
            return 0;
        }
    }

    // -------- Gender Discount -------------
    if(gender == 'F' || gender == 'f') {
        pre = pre - (pre * 0.10);
    }

    // -------- Output -------------
    printf("\n------ Customer Details ------\n");
    printf("Customer Name :%s\n",name);
    printf("Age: %d\n", age);
    printf("Gender: %c\n", gender);
    printf("Health: %s\n", (health==1) ? "Healthy" : "Unhealthy");
    printf("Final Premium: %.2f\n", pre);

    return 0;
}