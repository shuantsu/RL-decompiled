/* sub_1411e9860 @ 0x1411e9860
 * 227 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9865 __chkstk
 *   0x1411e987b sub_1411ecc10
 *   0x1411e98a9 sub_1411eccf0
 *   0x1411e98ca sub_1411f14a0
 *   0x1411e98df sub_1411eccb0
 *   0x1411e98f2 sub_1411eccf0
 *   0x1411e991a sub_1411f14a0
 *   0x1411e992f sub_1411eccb0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239d0e0 g_14239d0e0 read|addr 4
 *   0x14239d3a0 g_14239d3a0 read|addr 4
 *   0x142519fac g_142519fac arg
 *   0x142519fb0 g_142519fb0 read 8
 *   0x142519fb8 g_142519fb8 read 8
 *   0x142519fc0 g_142519fc0 read 4
 * interface:
 *   signature: i32@rax sub_1411e9860()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f14a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e9860 sub_1411e9860 (227 bytes)
// likely: the result (heuristic)
int32_t sub_1411e9860(void)
{
    uint64_t v1;
    void *v2, *v3;

    __chkstk();
    v1 = sub_1411ecc10(&g_142519fac, sub_1411e90d0);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_142519fc0 : 0) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_142519fb0) != 0) {
        v2 = (void *)&g_14239d0e0;
        while (*(uint32_u *)v2 != 0) {
            sub_1411f14a0(*(uint64_u *)&g_142519fb8, v2);
            v2 = v2 + 16;
        }
        sub_1411eccb0(*(uint64_u *)&g_142519fb0);
    }
    if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_142519fb0) == 0) {
        return 1;
    }
    v3 = (void *)&g_14239d3a0;
    while (*(uint32_u *)v3 != 0) {
        sub_1411f14a0(*(uint64_u *)&g_142519fb8, v3);
        v3 = v3 + 16;
    }
    sub_1411eccb0(*(uint64_u *)&g_142519fb0);
    return 1;
}
