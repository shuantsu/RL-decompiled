/* sub_1411e90d0 @ 0x1411e90d0
 * 137 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e90d5 __chkstk
 *   0x1411e90e4 sub_1411e1b30
 *   0x1411e90fa sub_1411ecba0
 *   0x1411e9119 sub_1411f1650
 *   0x1411e9131 sub_1411ecb70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519fb0 g_142519fb0 read|write 8
 *   0x142519fb8 g_142519fb8 write 8
 *   0x142519fc0 g_142519fc0 write 4
 * interface:
 *   signature: i64@rax sub_1411e90d0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1650_16; /* likely: accessed elsewhere (types.h) */

// 0x1411e90d0 sub_1411e90d0 (137 bytes)
// likely: the result (heuristic)
struct s_1411f1650_16 *sub_1411e90d0(void)
{
    uint64_t v1;
    struct s_1411f1650_16 *v2;

    __chkstk();
    if ((uint32_t)sub_1411e1b30(0x40000, 0) == 0) {
        *(uint32_u *)&g_142519fc0 = 0;
        return NULL;
    }
    v1 = sub_1411ecba0();
    *(uint64_u *)&g_142519fb0 = v1;
    if (v1 != 0) {
        v2 = (struct s_1411f1650_16 *)sub_1411f1650(sub_1411e9540, sub_1411e9520);
        *(ptr_u *)&g_142519fb8 = v2;
        if (v2 != NULL) {
            *(uint32_u *)&g_142519fc0 = 1;
            return v2;
        }
        sub_1411ecb70(*(uint64_u *)&g_142519fb0);
        *(uint64_u *)&g_142519fb0 = 0;
        *(uint32_u *)&g_142519fc0 = 0;
        return NULL;
    }
    *(uint32_u *)&g_142519fc0 = 0;
    return NULL;
}
