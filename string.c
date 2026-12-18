#include<stdio.h>
#include<string.h>
int main()
{
    // string declaration
    char name[20] = "Smart";
    char name1[] = "World";
    char name2[20] = {'i', 's','\0'};
    printf("%s\n", name);
    printf("%s\n", name1);
    printf("%s\n", name2);

    // user input
    char name3[20];
    scanf("%s", &name3);
    printf("%s\n", name3);
    getchar();
    char greet[20];
    fgets(greet, sizeof(greet), stdin);
    printf("%s\n", greet);

    // string function
    char programming[20] = "Java Programming";
    printf("%d\n", strlen(programming));
    char a[20] = "Hello";
    char b[20];
    strcpy(b, a);
    printf("%s\n", b);
    char c[20] = "Hello ";
    char d[] = "World";
    strcat(c, d);
    printf("%s\n", c);
    char e[20] = "Hello";
    char f[20] = "World";
    printf("%d\n", strcmp(e, f));
    char g[20] = "Java Script";
    strrev(g);
    printf("%s\n", g);
    
    // ASCII
    char ch;
    scanf("%c", &ch);
    printf("%d\n", ch);
    int asc;
    scanf("%d", &asc);
    printf("%c\n", asc);
    char upper = 'A';
    upper = upper + 32;
    printf("%c\n", upper);
    char lower = 'a';
    lower = lower - 32;
    printf("%c\n", lower);
}