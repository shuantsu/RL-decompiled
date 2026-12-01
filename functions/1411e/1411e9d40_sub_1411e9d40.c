/* sub_1411e9d40 @ 0x1411e9d40
 * 69 bytes, 7 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9d45 __chkstk
 * tail calls:
 *   sub_1411ebcf0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411e9d40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e9d40 sub_1411e9d40 (69 bytes)
// likely: the result (heuristic)
int32_t sub_1411e9d40(void *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;

    __chkstk();
    if (a2 == NULL) {
        return sub_1411ebcf0(a1, a2, 0, a3);
    }
    v1 = 0;
    v2 = a2;
    while (*(uint8_t *)v2 != 0) {
        if (v1 > 0x7fffffff) break;
        v2 = v2 + 1;
        v1 = v1 + 1;
    }
    return sub_1411ebcf0(a1, a2, v1 & 0x7fffffff, a3);
}
