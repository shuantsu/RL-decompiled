/* sub_1411e88f0 @ 0x1411e88f0
 * 109 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e88f5 __chkstk
 *   0x1411e88fd sub_1411e9750
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411e88f0()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e88f0 sub_1411e88f0 (109 bytes)
// likely: the result (heuristic)
int32_t sub_1411e88f0(void)
{
    uint64_t v1, v6;
    int32_t v2, v3, v4;
    int64_t v5;

    __chkstk();
    v1 = sub_1411e9750();
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(v1 + 832);
    v3 = *(uint32_u *)(v1 + 836);
    if (v3 == v2) {
        v4 = v2;
    } else {
        v5 = v2;
        v4 = v2;
        while (*(uint32_u *)(v1 + (v5 << 2) + 64) == 0) {
            if (v5 < 1) {
                v5 = 15;
                v4 = 15;
            } else {
                v5 = v5 - 1;
                v4 = v4 - 1;
            }
            if (v3 == v5) break;
        }
    }
    if (v3 != v4) {
        v6 = v1 + ((int64_t)v4 << 2) + 64;
        *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
        return 1;
    }
    return 0;
}
