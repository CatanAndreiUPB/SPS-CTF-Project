#include <stdio.h>
#include <stdlib.h>

void vuln(){
    char name[128];
    printf("What's your name?:");
    fgets(name, 256, stdin);
    printf("Hello %s", name);
}

void flag(){
    /* The flag is provided by the deployment environment (FLAG) and is NOT
     * compiled into the distributed binary, so it cannot be recovered with
     * `strings`. Reaching this function via the overflow prints it. */
    const char *f = getenv("FLAG");
    printf("\n%s\n", f ? f : "FLAG_SPS{set_FLAG_env_on_the_server}");
}

int main(){
    setvbuf(stdout, NULL, _IONBF, 0);
    vuln();
    return 0;
}
