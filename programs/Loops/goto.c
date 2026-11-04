#include <stdio.h>
int main() {
int num = 1;
jump: // Label "jump"
num++;
if (num<=5) {
    printf("%d",num);
goto jump; // Jump to label "jump"
}


return 0;
}

