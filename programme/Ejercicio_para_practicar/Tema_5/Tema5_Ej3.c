/*不用 strlen()，自己写函数计算字符串长度。

我们继续沿用之前的题目：
int longitudCadena(const char texto[]);

例如：
char texto[] = "Hola";

函数应该返回：
4

给你三个提示：
1. 使用 while 循环。
2. 遇到 '\0' 就停止。
3. 每经过一个字符，计数器就增加 1。
还有一个重要细节：字符串可能是空的。
char texto[] = "";

此时函数应该返回 0。

你现在可以尝试写完整的 longitudCadena() 函数。先不要使用 strlen()，只用我们学过的数组、循环和 return。

一、题目要求
Moodle 原题：
Escribe un programa que declare e inicialice una cadena de caracteres. A continuación, el programa contará e imprimirá en pantalla el número de caracteres de la cadena.

中文翻译：

编写一个 C 程序，创建并初始化一个字符串，然后计算其中有多少个字符，最后输出字符数量。

限制：不允许使用 strlen() 或其他 string.h 函数。

原题只要求编写程序。为了顺便复习 Práctica 3 学过的函数，我们继续使用 longitudCadena() 实现。
*/
#include <stdio.h>

// ====================================
// 函数原型
// ====================================

int longitudCadena(const char texto[]);

int main(void) {

    char texto[] = "Programacion";

    int longitud;

    // 调用函数计算字符串长度
    longitud = longitudCadena(texto);

    // 输出计算结果
    printf("Longitud: %d\n", longitud);

    return 0;
}

// ====================================
// 计算字符串长度
// ====================================

int longitudCadena(const char texto[]) {

    // TODO 1：创建计数器，并初始化
    int contador = 0;

    // TODO 2：创建数组下标变量
    int i = 0;

    // TODO 3：当没有遇到字符串结束符时继续循环
    while (texto[i] != '\0') {

        // TODO 4：每读取一个字符，计数器加 1
        contador++;

        // TODO 5：移动到下一个字符
        i++;
    }

    // TODO 6：返回字符数量
    return contador;
}