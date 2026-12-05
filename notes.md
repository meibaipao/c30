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
