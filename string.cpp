/* 
    字符串常量：内容固定的 字符串 
    cout << "hello world" << endl; // 这种 内容固定的 字符串 叫做 字符串常量

    字符串变量：内容可变化的 字符串
    string str; // 这种 内容可变化的 字符串 叫做字符串变量
 
    字符串变量的内容由两种方式决定
        1 初始化
        2 输入
            2.1 cin >> str;
                用 cin 读入字符串时，空格 和 换行符 都被认为是字符串的结束

            2.2 getline(cin, str);
                用 getline() 读入字符串时，只有 换行符 被认为是字符串的结束

    说明
        1 可以输入中文
        2 输入的字符串可以是任意长，只受计算机内存限制
*/


/*
【example 1 -> 过滤多余的空格】
题目描述：一个句子中也许有多个连续空格，请过滤掉多余的空格，只留下一个空格。
输入格式：1行，一个字符串（长度不超过200）（句子的头和尾都没有空格）
输出格式：过滤之后的句子

输入样例：
    Hello     world. This is    c++ language.
输出样例：
    Hello world. This is c++ language.
*/

#include <string>                   // string 类型的引入
#include <iostream>
using namespace std;

int main(){
    string str;                     // 定义一个字符串变量
    string temp;                    // 准备一个临时的字符串，存储过滤之后的字符串

    // 因为输入的字符串中有空格，所以需要用 getline() 函数
    getline(cin, str);

    // 开始过滤
    int length_of_str = str.length();
    bool is_char = false;           // 表示是否为 字符
    for(int i = 0; i < length_of_str; i++){
        if(str[i] != ' '){          // 如果 str[i] 不是空格
            temp += str[i];         // 就把这个字符加到 temp 中
            is_char = true;
        }else{                      // 如果 str[i] 是空格
            if(is_char){            // 并且 str[i-1] 是字符
                temp += str[i];
                is_char = false;
            }
        }
    }

    cout << temp;

    return 0;
}
