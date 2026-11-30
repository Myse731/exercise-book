#배낭 문제 - 전체탐색
#무게 : w, 가치 : v, 가능 무게 : bag_w, 물건 개수 : n
# 물건 선택시 신경 써야 하는것 ? -> bag_w >= w, 무게 빼주기, 가치 총합
# 남은 무게 : remain_w, 누적 가치 : sum_v
# else는 그대로 보내기
# 남은 무게 0 -> 탐색 불필요
#선택할 수 있는 조건 : 현재 물건 무게가 남은 무게 이하
#선택할 경우 해야하는 작업 : 남은 무게 계산하기, 가치 합 누적
#함수에 필요한 인수 : 선택할 물건 위치, 남은 무게, 가치합
#함수 : f(물건 인덱스, 남은 무게 , 가치 합)
#기저 조건일때 할 일 : 최대 가치 선정

def bag(idx, remain_w, sum_v):
  global max_v
  if remain_w == 0 or idx == n+1:
    max_v = max(max_v, sum_v)
    return
  if w[idx] <= remain_w:
    bag(idx+1,remain_w -w[idx],sum_v + v[idx])
  bag(idx+1,remain_w ,sum_v)

n, bag_w = map(int, input().split())
w = [0] * (n+1)
v = [0] * (n+1)
for i in range(1, n+1):
  w[i], v[i] = map(int, input("무게와 가치: ").split())
max_v = 0
a = bag(1, bag_w, 0)
print(max_v)


#선생님 코드
def f(i, remain_w, sum_v):
  global max_v
  if i > n or remain_w <= 0: #기저 조건
    max_v = max(max_v, sum_v)
    return
  #현재 물건을 선택하는 경우
  if w[i] <= remain_w:
    f(i+1, remain_w - w[i], sum_v + v[i])
  #현재 물건을 선택하지 않는 경우
  f(i+1, remain_w, sum_v)

n, bag_w = map(int, input("물건개수 배낭용량 입력: ").split())
w = [0] * (n+1)
v = [0] * (n+1)
for i in range(1, n+1):
  w[i], v[i] = map(int, input("무게와 가치: ").split())
max_v = 0
a = bag(1, bag_w, 0)
print(max_v)


#점화식 f(n, W) 수립, n번째 물건을 고려했을때 남은 용량이 W인 배낭의 최대 가치는 2가지 경우 중 큰 값
#n번째 물건을 선택하지 않는 경우 -> f(n-1, W)
#n번째 물건을 선택하는 경우 -> f(n-1, W-wn) + Vn
#기저조건 : n이 0이라면 물건을 다 확인하여 더이상 물건이 없는 경우, W가 0이라면 배낭의 용량을 다 채워 더 이상 선택할 수 없는 경우
#선택할 수 없는 조건 : 물건의 무게가 남은 배낭의 용량보다 무건운 경우
#걍 내가 짠거

def f(n, W):
  if n == 0 or W == 0:
    return 0
  if w[n] > W:
    return f(n-1, W)
  else :
    return max(f(n-1, W), f(n-1, W-w[n]) + v[n])

N = 4
max_W = 7
    
w = [0, 6, 4, 3, 5]
v = [0, 13, 8, 6, 12]

result = f(N, max_W)
print(f"배낭에 담을 수 있는 최대 가치: {result}")