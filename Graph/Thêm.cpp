//
// Created by nguyentuan on 22/12/2026.
//
#include <iostream>
#include <vector>
#include <cstring>

using namespace std;
// bài này là để thử dùng par để check chu trình hay không
int n, k;
vector<int> a[1005];
bool visited[1005];
int par[1005];
bool ok; // Biến kiểm tra có chu trình hay không

void dfs(int u) {
    visited[u] = true;
    for (int i = 0; i < a[u].size(); i++) {
        int v = a[u][i];
        if (visited[v] == false) {
            par[v] = u;
            dfs(v);
        }
        // Nếu v đã thăm và v không phải cha trực tiếp của u -> Có chu trình
        else if (v != par[u]) {
            ok = true;
        }
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        cin >> n >> k;

        // 1. Xóa dữ liệu đồ thị của test trước
        for (int i = 1; i <= n; i++) {
            a[i].clear();
        }
        memset(visited, false, sizeof(visited));
        memset(par, 0, sizeof(par));
        ok = false;

        // 2. Nhập cạnh
        for (int i = 0; i < k; i++) {
            int x, y;
            cin >> x >> y;
            a[x].push_back(y);
            a[y].push_back(x);
        }

        // 3. Duyệt qua mọi đỉnh (đề phòng đồ thị không liên thông)
        for (int i = 1; i <= n; i++) {
            if (visited[i] == false) {
                dfs(i);
            }
            if (ok) break; // Tìm thấy rồi thì dừng luôn cho nhanh
        }

        if (ok) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
