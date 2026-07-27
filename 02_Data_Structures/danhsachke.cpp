#include <stdio.h>
#include <stdlib.h>
using namespace std;
typedef struct Node
{
    int vertex;
    struct Node *next;
} Node;

struct Graph
{
    int numVertices; // số đỉnh
    struct Node **lists;
};

// Tạo mới 1 Node
Node *createNode(int val)
{
    // cấp phát bộ nhớ
    Node *newNode = malloc(sizeof( Node));
    // gán mã đỉnh
    newNode->vertex = val;
    // cho next cho tới NULL
    newNode->next = NULL;
    return newNode;
}

// Tạo một đồ thị
struct Graph *createAGraph(int vertices)
{
    // Cấp phát bộ nhớ cho đồ thị
    struct Graph *graph = malloc(sizeof(struct Graph));
    // Gán thông tin số đỉnh cho đồ thị
    graph->numVertices = vertices;
    // Cấp phát bộ nhớ cho mảng các danh sách liên kết dựa trên số lượng đỉnh
    graph->lists = malloc(vertices * sizeof(struct Node *));
    // Hiện tại mảng các danh sách liên kết chưa có giá trị
    // Chúng ta sẽ gán cho các danh sách này tương ứng là node đỉnh của nó
    // Sau này, ta sẽ thêm các đỉnh có kết nối với nó vào sau Node đỉnh này
    int i;
    struct Node *temp;
    for (i = 0; i < vertices; i++)
    {
        temp = createNode(i); // i chính là đỉnh của DSLK
        graph->lists[i] = temp;
    }

    return graph;
}

// Tạo kết nối giữa 2 đỉnh
void addEdge(struct Graph *graph, int s, int d)
{
    // Thêm kết nối từ s đến d
    // tạo node mới
    struct Node *newNode = createNode(d);
    // Node mới ta sẽ chèn vào đầu danh sách liên kết cho nhanh.
    // Vì chèn vào cuối phải duyệt tới cuối
    // Cho node mới làm head của DSLK, nên cần cho next của nó trỏ tới next mà head hiện tại đang trỏ
    newNode->next = graph->lists[s]->next;
    // Cập nhật head mới cho DSLK
    graph->lists[s]->next = newNode;
    // Kết thúc thêm kết nối từ s đến d

    // Thêm kết nối từ d đến s
    // Quá trình tương tự như trên
    newNode = createNode(s);
    newNode->next = graph->lists[d]->next;
    graph->lists[d]->next = newNode;
}

// Duyệt danh sách kề
void printGraph(struct Graph *graph)
{
    int i;
    // Duyệt qua từng danh sách liên kết
    for (i = 0; i < graph->numVertices; i++)
    {
        // Tại mỗi danh sách liên kết, tạo con trỏ làm biến tạm để duyệt
        // Nếu dùng luôn head để duyệt sẽ mất dấu head của DSLK
        printf("Dinh %d co ket noi voi: ", graph->lists[i]->vertex);
        struct Node *temp = graph->lists[i]->next;
        // duyệt dslk cho tới khi null
        while (temp)
        {
            printf("%d ", temp->vertex);
            temp = temp->next;
        }
        printf("\n");
    }
}

int main()
{
    struct Graph *graph = createAGraph(4);
    addEdge(graph, 0, 1);
    addEdge(graph, 0, 2);
    addEdge(graph, 0, 3);
    addEdge(graph, 1, 2);

    printGraph(graph);

    return 0;
}
