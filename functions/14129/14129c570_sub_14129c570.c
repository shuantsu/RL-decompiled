/* sub_14129c570 @ 0x14129c570
 * 101 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129c57b __chkstk
 *   0x14129c5a0 sub_1412082d0
 *   0x14129c5af sub_14125a0b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f88798 "%*s"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i32@rax sub_14129c570(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_14125a0b0_1; /* likely: accessed elsewhere (types.h) */

// 0x14129c570 sub_14129c570 (101 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14129c570(uint64_t a1, struct s_14125a0b0_1 *a2, struct s_1411e3820_0 *a3, uint32_t a4)
{
    __chkstk();
    if ((int32_t)sub_1412082d0(a3, "%*s", a4, &g_141d8c2b8) /* likely */ >= 1) {
        if ((uint32_t)sub_14125a0b0(a3, a2) != 0) {
            return 1;
        }
    }
    return 0;
}
