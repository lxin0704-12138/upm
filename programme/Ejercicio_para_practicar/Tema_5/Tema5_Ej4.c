/*修改字符数组里的数据。

例如：
char texto[] = "Hola";

我们想把所有小写 'a' 替换成大写 'A'。

修改后：
原来：Hola
修改：HolA

注意，这次不是只使用 printf() 输出，而是要真正修改数组元素。
*/
#include <stdio.h>

// 函数原型
void sustituirCaracter(char texto[], char antiguo, char nuevo);

int main(void) {

    char texto[] = "Casa";

    sustituirCaracter(texto, 'a', 'A');

    printf("%s\n", texto);

    return 0;
}

// 你需要完成这个函数
void sustituirCaracter(char texto[], char antiguo, char nuevo) {

    // TODO 1：初始化数组下标
    int i = 0;

    // TODO 2：遍历字符串，遇到 '\0' 停止
    while (texto[i] != '\0') {

        // TODO 3：判断当前字符是否等于 antiguo
        if (texto[i] == antiguo) {

            // TODO 4：把当前字符替换为 nuevo
            texto[i] = nuevo;
        }

        // TODO 5：移动到下一个字符
        i++;
    }
}