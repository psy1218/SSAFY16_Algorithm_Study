#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    // 전체 칸을 두 그룹으로 나누고 더 적은 그룹 선택
    // 예를 들어서 3x3이면 0은 5개 1은 4개 
    // 9/2 = 4.5 -> 칸 더 작은걸 봐야 정해진 젓가락질 이내에 메추리알 찾을 수 있음. 

    // N*M/2 니까 체스형식으로 두 그룹으로 나눠서 한 그룹 선택해서 확인
    // 선택한 그룹에 메추리알 있으면, 살펴보면서 메추리알 선택 가능
    // 선택한 그룹에 메추리알 없으면, 인접한 순간 때 메추리알이 인접한 칸(메추리알 없는 그룹)에 이동하게 되니까 결국 찾을 수 있음. 
    int color = (N * M) % 2;

    for(int i = 1; i <= N; i++) {
        for(int j = 1; j <= M; j++) {

            // 선택한 그룹이 아니면 건너뛰기
            if((i + j) % 2 != color) continue;

            // 해당 좌표에 젓가락질
            // flush -> 출력 버퍼에 쌓인 내용을 즉시 전달
            cout << "? " << i << " " << j << "\n" << flush;

            int result;
            cin >> result;

            // 메추리알을 잡으면 종료
            if(result == 1) {
                return 0;
            }
        }
    }

    return 0;
}
