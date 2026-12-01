/* sub_1411e9d90 @ 0x1411e9d90
 * 113 bytes, 10 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9d95 __chkstk
 * tail calls:
 *   sub_1411ebcf0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f65a08 "TRUE"
 *   0x141f65a10 "FALSE"
 * interface:
 *   signature: void sub_1411e9d90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e9d90 sub_1411e9d90 (113 bytes)
// likely: that there is no result (heuristic)
void sub_1411e9d90(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3, *v4;

    __chkstk();
    if (a2 == 0) {
        v1 = 0;
        v2 = (void *)"FALSE";
        do {
            if (v1 > 0x7fffffff) break;
            v2 = v2 + 1;
            v1 = v1 + 1;
        } while (*(uint8_t *)v2 != 0);
        v3 = (void *)"FALSE";
    } else {
        v1 = 0;
        v4 = (void *)"TRUE";
        do {
            if (v1 > 0x7fffffff) break;
            v4 = v4 + 1;
            v1 = v1 + 1;
        } while (*(uint8_t *)v4 != 0);
        v3 = (void *)"TRUE";
    }
    sub_1411ebcf0(a1, v3, v1 & 0x7fffffff, a3); return;
}
