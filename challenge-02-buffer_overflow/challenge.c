#include <stdio.h>

void vuln(){
    char name[128];
    printf("What's your name?:");
    fgets(name, 256, stdin);
    printf("Hello %s", name);
}

void flag(){
    printf("\nFLAG_SPS{FLAG_IN_HERE_D}\n");
}

int main(){
    setvbuf(stdout, NULL, _IONBF, 0);
    vuln();
    return 0;
}
