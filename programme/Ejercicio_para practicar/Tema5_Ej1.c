#include <stdio.h>
int main(void) {

    char texto[] = "ABC";

    int i = 0;
    
	// TODO:
    // 使用 while 循环
    // 逐个读取 texto[] 中的字符
    // 输出字符和对应的 ASCII 数值
	// 输出为：A 65 
			// B 66
			// C 67	


	while (texto[i] != '\0'){
	printf("%c %d", texto[i], texto[i]);
	printf("\n");
	i++; //这里使用 i++ 来遍历数组，直到遇到字符串结束符 '\0'。
	}
return 0;
}
