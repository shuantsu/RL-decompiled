/* sub_1411e9000 @ 0x1411e9000
 * 59 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9005 __chkstk
 *   0x1411e900d sub_1411e9750
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411e9000()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e9000 sub_1411e9000 (59 bytes)
// likely: the result (heuristic)
int32_t sub_1411e9000(void)
{
    uint64_t v1, v3;
    int32_t v2;

    __chkstk();
    v1 = sub_1411e9750();
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 832);
        if (*(uint32_u *)(v1 + 836) != (uint32_t)v2) {
            v3 = v1 + ((int64_t)v2 << 2) + 64;
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
            return 1;
        }
    }
    return 0;
}
