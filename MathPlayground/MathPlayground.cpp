// MathPlayground.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <vector>

std::vector<std::vector<int>> allSequences;

void generateSequences(int start, std::vector<int>& seq, int depth) {
    if (depth == 10) {
        allSequences.push_back(seq); // 保存而不是输出
        return;
    }

    for (int i = start; i <= 25; ++i) {
        seq.push_back(i);
        generateSequences(i + 1, seq, depth + 1);
        seq.pop_back();
    }
}

bool isNeutral(const std::vector<int>& seq) {
    for (int i = 0; i < 10; ++i) {
        int a_n = seq[i];
        if (a_n <= 10) {
            int sum = 0;
            for (int j = 0; j < a_n; ++j) {
                sum += seq[j];
            }
            if (sum != a_n * a_n) {
                return false;  // 一旦不满足条件就不是中立的
            }
        }
    }
    return true;
}

int main() {
    std::vector<int> sequence;
    generateSequences(1, sequence, 0);

    for (const auto& seq : allSequences) {
        if (isNeutral(seq)) {
            for (int num : seq) {
                std::cout << num << " ";
            }
            std::cout << std::endl;
        }
    }

    return 0;
}


// 运行程序: Ctrl + F5 或调试 >“开始执行(不调试)”菜单
// 调试程序: F5 或调试 >“开始调试”菜单

// 入门使用技巧: 
//   1. 使用解决方案资源管理器窗口添加/管理文件
//   2. 使用团队资源管理器窗口连接到源代码管理
//   3. 使用输出窗口查看生成输出和其他消息
//   4. 使用错误列表窗口查看错误
//   5. 转到“项目”>“添加新项”以创建新的代码文件，或转到“项目”>“添加现有项”以将现有代码文件添加到项目
//   6. 将来，若要再次打开此项目，请转到“文件”>“打开”>“项目”并选择 .sln 文件
