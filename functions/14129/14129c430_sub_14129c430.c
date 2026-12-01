/* sub_14129c430 @ 0x14129c430
 * 313 bytes, 14 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129c440 __chkstk
 *   0x14129c46b sub_1412082d0
 *   0x14129c47e sub_14129a8d0
 *   0x14129c49b sub_1411e3460
 *   0x14129c4c3 sub_1412082d0
 *   0x14129c4d3 sub_1412b68e0
 *   0x14129c4ec sub_1411e3460
 *   0x14129c510 sub_1412082d0
 *   0x14129c520 sub_14125a0b0
 *   0x14129c539 sub_1411e3460
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb86c8 "%*scrlUrl: "
 *   0x141fb86d8 "%*scrlNum: "
 *   0x141fb86e8 "%*scrlTime: "
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_14129c430(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14129c430_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14129a8d0_1 * */
    uint64_t f0x8_64; /* struct s_1412b68e0_1 * */
    uint64_t f0x10_64; /* struct s_14125a0b0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129c430_1) == 24, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_14129a8d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412b68e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14125a0b0_1; /* likely: accessed elsewhere (types.h) */

// 0x14129c430 sub_14129c430 (313 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14129c430(uint64_t a1, struct s_14129c430_1 *a2, struct s_1411e3820_0 *a3, uint32_t a4)
{
    __chkstk();
    if (a2->f0x0_64 != 0) {
        if ((int32_t)sub_1412082d0(a3, "%*scrlUrl: ", a4, &g_141d8c2b8) /* likely */ < 1) {
            return 0;
        }
        if ((uint32_t)sub_14129a8d0(a3, a2->f0x0_64) == 0) {
            return 0;
        }
        if ((int32_t)sub_1411e3460(a3, &g_141f4a3d8, 1) < 1) {
            return 0;
        }
    }
    if (a2->f0x8_64 != 0) {
        if ((int32_t)sub_1412082d0(a3, "%*scrlNum: ", a4, &g_141d8c2b8) /* likely */ < 1) {
            return 0;
        }
        if ((int32_t)sub_1412b68e0(a3, a2->f0x8_64) < 1) {
            return 0;
        }
        if ((int32_t)sub_1411e3460(a3, &g_141f4a3d8, 1) < 1) {
            return 0;
        }
    }
    if (a2->f0x10_64 != 0) {
        if ((int32_t)sub_1412082d0(a3, "%*scrlTime: ", a4, &g_141d8c2b8) /* likely */ < 1) {
            return 0;
        }
        if ((uint32_t)sub_14125a0b0(a3, a2->f0x10_64) == 0) {
            return 0;
        }
        if ((int32_t)sub_1411e3460(a3, &g_141f4a3d8, 1) <= 0) {
            return 0;
        }
    }
    return 1;
}
