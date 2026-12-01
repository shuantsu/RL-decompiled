/* sub_1411e8af0 @ 0x1411e8af0
 * 114 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e8af5 __chkstk
 *   0x1411e8b0b sub_1411ecc10
 *   0x1411e8b26 sub_1411eccf0
 *   0x1411e8b4a sub_1411eccb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239d620 g_14239d620 read|write 4
 *   0x142519fac g_142519fac arg
 *   0x142519fb0 g_142519fb0 read 8
 *   0x142519fc0 g_142519fc0 read 4
 * interface:
 *   signature: i32@rax sub_1411e8af0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e8af0 sub_1411e8af0 (114 bytes)
// likely: the result (heuristic)
int32_t sub_1411e8af0(void)
{
    uint64_t v1;
    uint32_t v2;

    __chkstk();
    v1 = sub_1411ecc10(&g_142519fac, sub_1411e90d0);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_142519fc0 : 0) != 0) {
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_142519fb0) != 0) {
            v2 = *(uint32_u *)&g_14239d620;
            *(uint32_u *)&g_14239d620 = v2 + 1;
            sub_1411eccb0(*(uint64_u *)&g_142519fb0);
            return v2;
        }
    }
    return 0;
}
