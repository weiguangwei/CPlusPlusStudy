//客户端的流程
//1、创建socket套接字
//2、连接服务器
//3、关闭连接

#include <iostream>
#include <WinSock2.h>
#pragma comment(lib, "ws2_32.lib")
using namespace std;



int main(){
    WSADATA wsaData;
    WSAStartup(MAKEWORD(2,2),&wsaData);

    //1、创建socket套接字
    SOCKET client_socket = socket(AF_INET,SOCK_STREAM,0);
    if(INVALID_SOCKET == client_socket){
        cout << "create socket failed !!!" << endl;
        return -1;
    }

    //2、连接服务器
    struct sockaddr_in target;
    target.sin_family = AF_INET;
    target.sin_port = htons(8031);
    target.sin_addr.s_addr = inet_addr("127.0.0.1");

    if(SOCKET_ERROR == connect(client_socket, (struct sockaddr*)&target, sizeof(target))){
        cout << "connect server failed !!!" << endl;
        closesocket(client_socket);
        return -1;
    }

    //3、开始通讯 send recv
    //以回显服务器为例（我发什么它回什么）
    while(1){
        char buffer[1024] = {0};
        cout << "please enter:" << endl;
        cin >> buffer;
        send(client_socket,buffer,strlen(buffer),0);

        char rubffer[1024] = {0};
        int ret = recv(client_socket,rubffer,1024,0);
        if(ret <= 0) break;
        cout << rubffer << endl;
    }

    //4、关闭连接
    closesocket(client_socket);

    return 0;
}