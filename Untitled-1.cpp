#include <cstdio>
// บรรทัดนี้สำคัญ! เป็นการดึงโค้ด Grader ของคุณมาแปะรวมกันเพื่อให้รันได้
#include "probelib.cpp" 

void solve() {
    // --- เขียน Logic การแก้โจทย์ของคุณตรงนี้ ---
    // ตัวอย่าง: การเดาตัวเลขแบบสุ่ม หรือ Binary Search
    
    int n = probe_init(); // รับค่า n และ target (แต่ target ซ่อนอยู่)
    
    // สมมติลองวนลูปเช็คทีละตัว (วิธีนี้ช้า แต่เขียนให้ดูเป็นตัวอย่าง)
    for (int i = 0; i < n; i++) {
        // เช็คว่าคำตอบอยู่ในช่วง i ถึง i ไหม (คือเช็คทีละตัว)
        if (probe_check(i, i)) {
            probe_answer(i); // ถ้าใช่ ก็ตอบเลย
            return;
        }
    }
}

int main() {
    solve();
    return 0;
}