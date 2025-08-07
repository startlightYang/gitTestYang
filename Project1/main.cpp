#include<iostream>
#include<Windows.h>
#include <cstdlib>
using namespace std;

/*
当然可以！下面是一道练习 for 循环、while 循环、continue、break
等控制语句的 C++ 编程题，适合提升你对这些语句的掌握能力。


---

题目：神奇数字过滤器

编写一个程序，要求用户输入两个正整数 start 和 end，
表示一个闭区间 [start, end]。程序的目标是找出这个区间内
所有能被3整除但不能被5整除的数，并满足以下规则：

1. 使用 for 循环遍历整个区间；
2. 在遍历时，如果当前数字是一个 “幸运数”（即个位数字是7），
就跳过它（使用 continue）；
3. 如果找到的数字总数超过了10个，就停止查找（使用 break）；
4. 将符合条件的数字打印出来，每个数字占一行；
5. 最后打印总共找到几个符合条件的数字。

---

 示例输入：

请输入start和end：
10 50

 示例输出：

12
18
21
24
27
33
36
39
42
48
共找到 10 个符合条件的数字（提前终止）。


 要求：

必须使用 for 和 while 至少各一次；

必须用到 continue 和 break；

边界处理要合理，例如 start > end 时提示用户并退出程序。

*/

void MagicalDigitalFilter() {
	cout << "输入两个整数表示区间" << endl;
	int start , end;
	cout << "请输入start:" << endl;
	cin >> start;
	cout << "请输入end: " << endl;
	cin >> end;
	if (start >= end) {
		
		puts("start 大于等于end,game over ");
		exit(EXIT_FAILURE);
		
	}
	int magic[10] = {};
	int count = 0;
	for (int i = start; i <= end; i++) {
		if (i % 3 == 0 && i % 5 != 0) {
			if (count >= 10) {
				break;
			}
			if (i % 10 == 7) {
				continue;
			}
			magic[count] = i;
			count++;
			
		}
	}
	int j = 0;
	printf("神奇数为: \n");
	while (j>=0) {
		if (j >= 10) {
			break;
		}
		cout << magic[j] << endl;
		j++;

	}

}
int main(void) {
	//std::cout << "hello,张晓斌" <<std::endl;
	MagicalDigitalFilter();


	return 0;
}