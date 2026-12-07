# Day 0(12/05)

## 完成了
- 结合网课，将课本上结构部分预习完
- 做了一些指针的oj习题
- WSL环境
- gcc编译运行
- struct order练习

## 踩的坑
1. `./hello.c` → 跑源码不是程序，要跑 gcc 生成的那个
2. `myorder,c` 逗号当句号 → 文件名一律 Tab 补全
3. printf 的 `%` 数量和参数数量必须一一对应
4. 缺 `\n` 导致两行粘一起
5. 中文全角引号 `“”` → C 只认半角 `"`
6. `if (*o == NULL)` 错，应该 `if (o == NULL)`
7. git 报 empty ident → WSL 里要单独配 user.name/email
8. 二进制文件进了仓库 → `.gitignore` 要覆盖所有编译产物

##还没明白
- valgrind 报告怎么逐行读
- 文件读写 fopen/fprintf/fclose（没做完）

## 下次
- 把 9 行 CSV 代码加进 orders.c，跑通
- 手写一个 TCP 客户端，不用任何库

# Day 1（12/07 晚）

## 掌握了
- 文件读写三件套：fopen / fprintf / fclose
- printf 写屏幕，fprintf(fp, ...) 写文件，格式符完全一样
- 模式 "w" 会清空文件，"a" 才是追加
- 函数的形参名可以和调用时的实参名不同，但类型必须一致

## 踩的坑
1. `for(i=0;...)` 少了 int → i undeclared
2. 字符串结尾写成 `\"` 而不是 `\n` → 一个字符引发 5 个报错
3. `./orders.c` 报 Permission denied → .c 是源码，要跑编译出的程序
4. 程序跑完看不到表格 → 数据写进文件了，要 cat 才看得到

## 还没弄明白的
- 缓冲区到底什么时候刷盘（只知道 close 会刷）
- 多文件拆分和 Makefile

## 下次第一件事
- socket 连接：socket() → connect() → send() → recv()
- 先连本地一个假服务器，理解"连接"是什么感觉
