#include <stdio.h>
#include <string.h>

int main(void) {
    int numcars;
    int age;
    float totalcost;
    int menuchoice;
    float carprice = 10;
    int exit = 0;
    int numsales = 0;
    int carchoice;
    char sdname[100][201];
    int sdage[100];
    int sdnumcars[100];
    float sdcost[100];
    char sdmodel[100][201];
    char models[4][201] = {"super car","happy car","ultra car","standard car"};
    int yearmade[4] = {2020, 2018, 2022, 2016};
    float carcost[4] = {3000, 1000, 4000, 2000};
    int carsleft[4] = {100, 250, 90, 300};
    int carsold[4] = {0, 0, 0, 0};
    float carincome[4] = {0, 0, 0, 0};


    printf("Welcome to car sales\n");

    while (exit==0) {
        printf("Enter 1 to buy cars\nEnter 2 to view sales stats\nEnter 3 to exit\n");
        scanf("%d", &menuchoice);
        while (getchar()!='\n');
        if (menuchoice==1) {
            printf("We have these cars available:\n");
            for (int i = 0; i < (sizeof(models)/sizeof(models[0])); i++) {
                printf("Option %d- Model: %s, Year: %d, Price: %f, Number remaining: %d\n",(i+1), models[i], yearmade[i], carcost[i], carsleft[i]);
            }
            printf("Enter the car option you would like to buy");
            scanf("%d", &carchoice);
            strcpy(sdmodel[numsales],models[carchoice-1]);;
            printf("Please enter your name");
            scanf(" %[^\n]", sdname[numsales]);
            printf("Please enter your age\n");
            scanf("%d", &age);
            while (age>150 || age<0) {
                while (getchar()!='\n');
                printf("Age invalid, please enter your age\n");
                scanf("%d", &age);
            }
            sdage[numsales] = age;
            if (age < 18) {
                printf("There are %d %s left, with the under 18's discount each car costs %f pounds. How many cars would you like?\n", carsleft[carchoice-1], models[carchoice-1], (carcost[carchoice-1])/2);
                scanf("%d",&numcars);
                while (numcars>(carsleft[carchoice-1]) || numcars<1) {
                    while (getchar()!='\n');
                    printf("Please enter a valid number of cars (1-%d)\n", (carsleft[carchoice-1]));
                    scanf("%d", &numcars);
                }
                totalcost = numcars * carcost[carchoice-1] * 0.5;
                carsleft[carchoice-1] = carsleft[carchoice-1] - numcars;
                carsold[carchoice-1] = carsold[carchoice-1] + numcars;
                carincome[carchoice-1] = carincome[carchoice-1] + totalcost;
                sdnumcars[numsales] = numcars;
                sdcost[numsales] = totalcost;
                printf("%d %s will cost %f pounds. There are %d of these left.\n", numcars, models[carchoice-1], totalcost, carsleft[carchoice-1]);
            } else {
                printf("There are %d %s left, each car costs %f pounds. How many cars would you like?\n", carsleft[carchoice-1], models[carchoice-1], carcost[carchoice-1]);
                scanf("%d",&numcars);
                while (numcars>carsleft[carchoice-1] || numcars<0) {
                    while (getchar()!='\n');
                    printf("Please enter a valid number of cars (0-%d)\n", carsleft[carchoice-1]);
                    scanf("%d", &numcars);
                }
                totalcost = numcars * carcost[carchoice-1];
                carsleft[carchoice-1] = carsleft[carchoice-1] - numcars;
                carsold[carchoice-1] = carsold[carchoice-1] + numcars;
                carincome[carchoice-1] = carincome[carchoice-1] + totalcost;
                sdnumcars[numsales] = numcars;
                sdcost[numsales] = totalcost;
                printf("%d %s will cost %f pounds. There are %d of these left.\n", numcars, models[carchoice-1], totalcost, carsleft[carchoice-1]);
            }
            numsales++;
        }
        else if (menuchoice==2) {
            for (int i = 0; i < (sizeof(models)/sizeof(models[0])); i++) {
                printf("%d %s have been sold for a total of %f pounds\n", carsold[i], models[i], carincome[i]);
            }
            printf("Here is a list of all transactions:");
            for (int i = 0; i < numsales; i++) {
                printf("Sale index: %d, Customer name: %s, Customer age: %d, Type of Car Bought: %s, Number of Cars Bought: %d, Sale Amount: %f\n", i, sdname[i], sdage[i], sdmodel[i], sdnumcars[i], sdcost[i]);
            }
        }
        else if (menuchoice==3) {
            printf("Goodbye\n");
            exit = 1;
        }
        else {
            printf("Please enter a valid option\n");
        }
    }
    return 0;
}
