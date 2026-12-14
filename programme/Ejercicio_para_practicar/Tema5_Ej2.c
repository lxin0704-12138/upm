#include <stdio.h>

int main(void) {

    char texto[] = "ABC";

    // TODO:
    // 使用 for 循环
    // 完成相同的功能
	// 输出为：A 65 
			// B 66
			// C 67	
            
	for(int i = 0; i < sizeof(texto) - 1; i++){ //这里使用 sizeof(texto) - 1 是因为 sizeof(texto) 
	printf("%c %d", texto[i],texto[i]);         //会返回数组的总大小，包括字符串结束符 '\0'，所以我们减去 1 来避免打印结束符。
    printf("\n");
	}

    return 0;
}
