//服务端的流程
//  1、创建socket套接字
//  2、给这个socket绑定一个端口号
//  3、给这个socket开启监听属性
//  4、等待客户端连接
//  5、开始通讯
//  6、关闭连接

//socket套接字是一个网络接口
#include <iostream>
#include <string>
#include <WinSock2.h>
#pragma comment(lib,"ws2_32.lib")
using namespace std;

// windows上使用网络功能需要开始网络权限


int main(){
    // unsigned short a = 8080;
    // unsigned short *p = &a;//p的地址前两个为90 1F

    //首先要启动一个版本
    WSADATA wsaData;
    WSAStartup(MAKEWORD(2,2), &wsaData);//开启网络权限

    /*
        struct SOCKET socket(
        int af, //协议地址簇 IPV4/IPV6 AF_INET/AF_INET 6
        int type, //类型 流式协议 帧式协议 SOCK_STREAM/SOCK_DGRAM
        int protocol // 保护协议 0
        );
    */

    //1、创建socket套接字
    SOCKET listen_socket = socket(AF_INET,SOCK_STREAM,0);
    cout << listen_socket << endl;
    if(INVALID_SOCKET==listen_socket){ //实际上INVALID_SOCKET就是-1
        cout << "create listen socket failed !!! errcode:" << GetLastError() << endl;
        return -1;
    }
    //2、给这个socket绑定一个端口号
    struct sockaddr_in local = { 0 };
    // struct sockaddr_in{
    //     ADDRESS_FAMILY sin_family; // 协议地址簇
    //     USHORT sin_port;//端口号
    //     IN_ADDR sin_addr;//IP地址
    //     CHAR sin_zero[8];//保留字节
    // };

    local.sin_family = AF_INET;
    local.sin_port = htons(8031);   //中间设备使用的大段序 把8031转换成其他的
    // local.sin_addr.s_addr = htonl(INADDR_ANY);//服务器 选项 网卡（多个） 127.0.0.1(本地环回) 直接受哪个网卡的数据 一般用0.0.0.0表示全部都接受
    //指定网络
    local.sin_addr.s_addr = inet_addr("0.0.0.0");//字符串IP地址转换成整数IP
    //给socket绑定我上述的配置
    // bind(
    // SOCKET s,
    // const struct sockaddr FAR * name,
    // int namelen
    // );
    
    // typedef struct sockaddr {
    // u_short sa_family;
    // ADDRESS_FAMILY sa_family;           // Address family.
    // CHAR sa_data[14];                   // Up to 14 bytes of direct address.
    // };

    if ( -1 == bind(listen_socket,(struct sockaddr*)&local,sizeof(local))){
        cout << "bind socket failed !!! errcode:" << GetLastError() << endl;
    }

    //3、给这个socket开启监听属性
    /*
    int listen(){
        SOCKET s;
        int backlog;//半连接队列长度
    }
    */
    if( -1 == listen(listen_socket, 10)) {//backlog一般填10
        cout << "start listen failed !!! errcode:" << GetLastError() << endl;
    }

    //4、等待客户端连接
    // 返回的客户端socket才是跟客户端可以通讯的一个socket
    // 阻塞函数，等到有客户端连接进来就接受连接，然后返回，否则就阻塞
    // accept(
    //  SOCKET s, //监听socket
    //  struct sockaddr FAR * addr, // 返回客户端的IP地址和端口号
    //  int FAR * addrlen   //结构的大小
    // );
    while(1){
        SOCKET client_socket = accept(listen_socket,NULL,NULL);
        if(INVALID_SOCKET == client_socket){
            continue;//失败就继续连接
        }

        //成功即开始通讯
        //5、开始通讯(B/S)
        while(1){
            char buffer[1024] = {0};//用来接收数据
        
            // recv(
            // SOCKET s, //客户端socket(已经建立好连接)
            // char FAR * buf,//接受的数据存到哪里
            // int len,//接受的长度
            // int flags//标志位，填0即可
            // );

            int ret = recv(client_socket,buffer,1024,0);
            if(ret <= 0) break;
            cout << buffer << endl;

            send(client_socket,buffer,strlen(buffer),0);
            
            
        }
    //6、关闭连接
    closesocket(client_socket);
    }
    return 0;
}
