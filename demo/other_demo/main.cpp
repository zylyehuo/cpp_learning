#include <bits/stdc++.h>  // 包含所有C++标准库头文件
#define int long long    // 使用long long类型替代int，便于处理大数
#define maxn 100010      // 最大顶点数
#define maxm 200010      // 最大边数

using namespace std;

// 基本变量定义
int n, m;  // n表示点的数量，m表示边的数量
string s = "s";  // 起点名称，固定为"s"
string u, v;  // 输入的两个顶点名称
int w;        // 输入的边权值

// 定义边的结构体，存储边的信息
struct EDGE {
    int nxt, to, val;  // nxt: 下一条边的索引, to: 目标顶点, val: 边的权值
} e[maxm];

int head[maxn], cnt;  // head[]存储顶点的链表头，cnt记录当前边的总数

// 定义节点结构体，用于Dijkstra算法的优先队列
struct NODE {
    int x, w;  // x表示当前节点编号，w表示到当前节点的路径权重
    // 重载比较运算符，使得优先队列按照路径权重升序排序
    friend bool operator<(const NODE a, const NODE b) {
        return a.w > b.w;
    }
};

priority_queue<NODE> q;  // Dijkstra的优先队列

// 使用两个map实现字符串到编号的映射，以及编号到字符串的逆映射
map<string, int> p;     // 字符串名称 -> 节点编号
map<int, string> p2;    // 节点编号 -> 字符串名称
int map_cnt = 1;        // 计数器，给新出现的字符串分配节点编号

int dis[maxn];  // 存储起点到各个点的最短路径

// 函数：检查字符串是否已被映射，如果没有则分配新的编号
inline int check(string s) {
    if (p[s]) 
        return p[s];  // 如果已存在，返回对应编号
    else {
        p[s] = ++map_cnt;   // 分配新编号
        p2[map_cnt] = s;    // 同时记录逆映射
        return p[s];
    }
}

// 函数：添加一条边到邻接表中
inline void add(int u, int v, int w) {
    e[++cnt].val = w;    // 边权值
    e[cnt].to = v;       // 目标节点
    e[cnt].nxt = head[u];  // 当前边的下一条边连接到之前的头部
    head[u] = cnt;       // 更新当前顶点的链表头
}

// 函数：Dijkstra算法，计算从起点到所有点的最短路径
inline void dij(int s) {
    // 初始化所有点的最短路径为无穷大
    for (int i = 1; i <= n; ++i) dis[i] = 1e15;
    dis[s] = 0;  // 起点到起点的距离为0
    q.push((NODE){s, dis[s]});  // 将起点加入优先队列
    
    while (!q.empty()) {
        NODE x = q.top(); q.pop();  // 取出当前路径最小的节点
        int u = x.x;                // 当前节点编号
        
        // 遍历当前节点的所有邻接点
        for (int i = head[u]; i; i = e[i].nxt) {
            int v = e[i].to;    // 目标节点
            // 如果找到更短路径，更新最短距离并加入优先队列
            if (dis[u] + e[i].val < dis[v]) {
                dis[v] = dis[u] + e[i].val;
                q.push((NODE){v, dis[v]});
            }
        }
    }
}

// 调试函数：输出邻接表的内容
inline void useless() {
    for (int i = 1; i <= n; ++i) {
        cout << p2[i] << endl;
        for (int j = head[i]; j; j = e[j].nxt) {
            cout << p2[i] << " " << p2[e[j].to] << " " << e[j].val << endl;
        }
    }
}

signed main() {
    cin >> n >> m;  // 输入点数和边数
    p["s"] = 1;     // 设置起点"s"的编号为1
    p2[1] = "s";    // 记录逆映射
    
    // 输入边的信息
    for (int i = 1; i <= m; ++i) {
        cin >> u >> v >> w;  // 输入两个顶点及边权
        int uu = check(u);   // 将顶点u映射到编号
        int vv = check(v);   // 将顶点v映射到编号
        add(uu, vv, w);      // 添加边到邻接表中
    }
    
    dij(check("s"));  // 以起点"s"为起点执行Dijkstra算法

    // 输出所有点的最短路径
    for (int i = 1; i <= n; ++i) {
        cout << p2[i] << " " << dis[i] << endl;
    }
    return 0;
}

/*
输入示例：
12 16
f g 2
r f 1
f c 0
e r 1
c a 100
b a 2
d b 1
d c 8
d e 2
s d 3
s e 9
s p 1
e h 8
h p 100
p q 15
h q 100

输出示例：
s 0
f 7
g 9
r 6
c 7
e 5
a 6
b 4
d 3
p 1
h 13
q 16
*/
/*
5 4
f g 2
s f 1
g k 4
g m 3
*/