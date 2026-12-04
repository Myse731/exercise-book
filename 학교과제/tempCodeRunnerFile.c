#include <stdio.h>
#include <string.h>

#define MAX_V 6
#define INF 999999

// 탐색할 데이터: 관광지 구조체
typedef struct {
    int id;
    char name[30];
} Spot;

// 저장 데이터: 장소 6개 (0번은 출발지/현재위치, 1~5번은 주요 관광지 5개)
Spot spots[MAX_V] = {
    {0, "부산역"},
    {1, "남포동"},
    {2, "감천문화마을"},
    {3, "송도해수욕장"},
    {4, "광안리"},
    {5, "해운대"}
};

// 그래프 연결정보: 인접 행렬 (무방향 그래프, 가중치: 이동 시간(분))
// 연결 간선: (0-1), (0-2), (1-2), (1-4), (1-5), (2-3), (3-5), (4-5)
int graph[MAX_V][MAX_V] = {
    // 0    1    2    3    4    5
    {  0,  10,  20, INF, INF, INF}, // 0: 부산역
    { 10,   0,  15, INF,  30,  40}, // 1: 남포동
    { 20,  15,   0,  10, INF, INF}, // 2: 감천문화마을
    {INF, INF,  10,   0, INF,  35}, // 3: 송도해수욕장
    {INF,  30, INF, INF,   0,  15}, // 4: 광안리
    {INF,  40, INF,  35,  15,   0}  // 5: 해운대
};

// 2) 탐색 알고리즘: 순차 탐색
int sequentialSearch(Spot arr[], int n, char target[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i].name, target) == 0) {
            return arr[i].id; // 같다면 위치 번호 반환 후 종료
        }
    }
    return -1; // 검색 결과 없음
}

// 1) 그래프 알고리즘: 다익스트라 알고리즘 (O(V^2))
void dijkstra(int start, int end) {
    int dist[MAX_V];     // 최단 거리 배열
    int visited[MAX_V];  // 방문 여부 배열
    int prev[MAX_V];     // 이전 정점 배열 (경로 복원용)

    // 1. 초기화
    for (int i = 0; i < MAX_V; i++) {
        dist[i] = INF;
        visited[i] = 0;
        prev[i] = -1;
    }
    dist[start] = 0;

    for (int count = 0; count < MAX_V; count++) {
        // 2. 미방문 정점 중 가장 거리가 작은 정점 선택
        int minDist = INF;
        int u = -1;
        for (int i = 0; i < MAX_V; i++) {
            if (!visited[i] && dist[i] < minDist) {
                minDist = dist[i];
                u = i;
            }
        }

        // 3. 선택할 정점이 없거나 INF이면 반복 종료
        if (u == -1 || dist[u] == INF) {
            break;
        }

        // 4. 선택한 정점 방문 처리 및 연결된 미방문 정점 확인
        visited[u] = 1;
        for (int v = 0; v < MAX_V; v++) {
            if (!visited[v] && graph[u][v] != INF) {
                // 5. 현재 거리와 이동시간의 합이 기존보다 작다면 갱신
                if (dist[u] + graph[u][v] < dist[v]) {
                    dist[v] = dist[u] + graph[u][v];
                    prev[v] = u;
                }
            }
        }
    }

    // 7. 결과 출력 및 경로 복원
    if (dist[end] == INF) {
        printf("이동 경로 없음\n");
        return;
    }

    printf("\n[안내 결과]\n");
    printf("최소 이동 시간: %d분\n", dist[end]);

    // 이전 정점 배열을 이용해 역순으로 경로 저장
    int path[MAX_V];
    int pathLen = 0;
    for (int curr = end; curr != -1; curr = prev[curr]) {
        path[pathLen++] = curr;
    }

    printf("이동 경로: ");
    for (int i = pathLen - 1; i >= 0; i--) {
        printf("%s(%d)", spots[path[i]].name, path[i]);
        if (i > 0) printf(" -> ");
    }
    printf("\n");
}

int main() {
    int startNode;
    char destName[30];

    printf("=== 부산 관광지 최소 이동 시간과 경로 안내 ===\n");
    for (int i = 0; i < MAX_V; i++) {
        printf("%d: %s  ", spots[i].id, spots[i].name);
    }
    printf("\n--------------------------------------------\n");

    // 입력 데이터: 위치 번호(0~5), 관광지명(공백 없이 입력)
    printf("현재 위치 번호(0~5)와 목적지 관광지명을 입력하세요 (예: 0 해운대): ");
    scanf("%d %s", &startNode, destName);

    if (startNode < 0 || startNode >= MAX_V) {
        printf("잘못된 위치 번호입니다.\n");
        return 0;
    }

    // 관광지 검색 (순차 탐색)
    int endNode = sequentialSearch(spots, MAX_V, destName);
    if (endNode == -1) {
        printf("검색 결과 없음\n");
        return 0;
    }

    // 최단 경로 계산 및 출력
    dijkstra(startNode, endNode);

    return 0;
}