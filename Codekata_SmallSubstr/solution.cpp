#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

// 파라미터로 주어지는 문자열은 const로 주어집니다. 변경하려면 문자열을 복사해서 사용하세요.
int solution(const char* t, const char* p) {
    int answer = 0;
    int len = strlen(p);
    char* subt = (char*)malloc(len + 1);
    subt[len] = '\0';

    for (int i = 0; i <= strlen(t) - len; ++i)
    {
        strncpy(subt, t + i, len);
        if (strtol(subt, NULL, 10) <= strtol(p, NULL, 10))
        {
            ++answer;
        }
    }

    free(subt);
    return answer;
}