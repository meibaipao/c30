#include <stdio.h>
#include <string.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>

int main(void) {
    /* ① 拿套接字 */
    int sock = socket(AF_INET, SOCK_STREAM, 0);
    if (sock < 0) { perror("socket"); return 1; }

    /* ② 填地址：127.0.0.1，端口 8000 */
    struct sockaddr_in addr;
    memset(&addr, 0, sizeof(addr));
    addr.sin_family = AF_INET;
    addr.sin_port   = htons(8000);
    inet_pton(AF_INET, "127.0.0.1", &addr.sin_addr);

    /* ③ 拨号 */
    if (connect(sock, (struct sockaddr *)&addr, sizeof(addr)) < 0) {
        perror("connect");
        close(sock);
        return 1;
    }

    printf("连接成功\n");

    /* ④ 挂断 */
    close(sock);
    return 0;
}

