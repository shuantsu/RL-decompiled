/* sub_1411e2040 @ 0x1411e2040
 * 122 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e2045 __chkstk
 *   0x1411e204d sub_1411ecba0
 *   0x1411e205e sub_141232000
 *   0x1411e2063 sub_141231e10
 *   0x1411e2075 sub_1411ecb40
 *   0x1411e20a1 sub_1411ecb70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519f0c g_142519f0c arg
 *   0x142519f20 g_142519f20 read|write 8
 *   0x142519f2c g_142519f2c write 4
 *   0x142519f30 g_142519f30 write 4
 * interface:
 *   signature: i32@rax sub_1411e2040()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e2040 sub_1411e2040 (122 bytes)
// likely: the result (heuristic)
int32_t sub_1411e2040(void)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = sub_1411ecba0();
    *(uint64_u *)&g_142519f20 = v1;
    if (v1 != 0) {
        sub_141232000();
        if ((uint32_t)sub_141231e10() != 0) {
            v2 = sub_1411ecb40(&g_142519f0c, 0) /* likely */;
            if ((uint32_t)v2 != 0) {
                *(uint32_u *)&g_142519f2c = 1;
                *(uint32_u *)&g_142519f30 = 1;
                return v2;
            }
        }
        v1 = *(uint64_u *)&g_142519f20;
    }
    sub_1411ecb70(v1);
    *(uint64_u *)&g_142519f20 = 0;
    *(uint32_u *)&g_142519f30 = 0;
    return 0;
}
