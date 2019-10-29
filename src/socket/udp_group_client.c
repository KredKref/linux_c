//
// Created by denglibin on 19-10-29.
//
/**
 *udp组播客户端
 **/

#include <stdio.h>
#include <sys/socket.h>
#include <ctype.h>
#include <strings.h>
#include <arpa/inet.h>
#include <net/if.h>
#include <string.h>
#include <unistd.h>

#define PORT 9000
#define MAX_LINE 1024
#define GROUP "239.0.0.2" //组播地址 239开头 任意 (组名)

static int  main_(){
    int lfd;
    char buf[1024];
    char server_ip[128];
    socklen_t  addr_len;
    struct sockaddr_in  local_addr, server_addr;
    struct ip_mreqn group;
    addr_len = sizeof(local_addr);

    lfd = socket(AF_INET, SOCK_DGRAM, 0);

    bzero(&local_addr, addr_len);
    local_addr.sin_family = AF_INET;
    local_addr.sin_port = htons(PORT);
    local_addr.sin_addr.s_addr = htonl(INADDR_ANY);

    /*绑定地址端口*/
    bind(lfd, (struct sockaddr*)&local_addr, sizeof(local_addr));

    /*设置组播地址*/
    inet_pton(AF_INET, GROUP, &group.imr_multiaddr);
    /*本地任意ip*/
    inet_pton(AF_INET, "0.0.0.0", &group.imr_address);
    group.imr_ifindex = 3; //网卡编号  ip ad 命令  3: wlp6s0
    //group.imr_ifindex = if_nametoindex("wlp6s0");

    /*让client加入组播组*/
    setsockopt(lfd, IPPROTO_IP, IP_ADD_MEMBERSHIP, &group, sizeof(group));

    while (1) {
        bzero(server_ip, sizeof(server_ip));
        bzero(buf, sizeof(buf));
        /*接收数据*/
        recvfrom(lfd, buf, sizeof(buf), 0, (struct sockaddr*)&server_addr, &addr_len);
        printf("server: %s:%d ",
               inet_ntop(AF_INET, &server_addr.sin_addr.s_addr, server_ip, sizeof(server_ip)),
               ntohs(server_addr.sin_port));
        printf("%s\n", buf);
    }

    return 0;
}