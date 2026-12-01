/* sub_1411e8f10 @ 0x1411e8f10
 * 240 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e8f1b __chkstk
 *   0x1411e8f33 sub_1411ecc10
 *   0x1411e8f75 sub_1411ecbf0
 *   0x1411e8f8a sub_1411f1750
 *   0x1411e8f99 sub_1411eccb0
 *   0x1411e8fae sub_1411ecbf0
 *   0x1411e8fc3 sub_1411f1750
 *   0x1411e8fd2 sub_1411eccb0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519fac g_142519fac arg
 *   0x142519fb0 g_142519fb0 read 8
 *   0x142519fb8 g_142519fb8 read 8
 *   0x142519fc0 g_142519fc0 read 4
 * interface:
 *   signature: i64@rax sub_1411e8f10(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e8f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e8f10_32) == 16, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e8f10 sub_1411e8f10 (240 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e8f10(int32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1411e8f10_32 *v3;
    uint32_t local_18;

    __chkstk();
    v1 = sub_1411ecc10(&g_142519fac, sub_1411e90d0);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_142519fc0 : 0) == 0) {
        return 0;
    }
    if (a1 < 0) {
        return 0;
    }
    v2 = (uint32_t)a1 & 0x7fffff;
    local_18 = ((uint32_t)a1 & 0x7f800000) | v2;
    if ((uint32_t)sub_1411ecbf0() != 0) {
        v3 = (struct s_1411e8f10_32 *)sub_1411f1750(*(uint64_u *)&g_142519fb8, &local_18) /* likely */;
        sub_1411eccb0(*(uint64_u *)&g_142519fb0);
        if (v3 != NULL) {
            return v3->f0x8_64;
        }
    }
    local_18 = v2;
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return 0;
    }
    v3 = (struct s_1411e8f10_32 *)sub_1411f1750(*(uint64_u *)&g_142519fb8, &local_18) /* likely */;
    sub_1411eccb0(*(uint64_u *)&g_142519fb0);
    if (v3 == NULL) {
        return 0;
    }
    return v3->f0x8_64;
}
