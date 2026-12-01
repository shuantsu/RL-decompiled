/* sub_14129d690 @ 0x14129d690
 * 59 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129d695 __chkstk
 *   0x14129d6bc sub_1412f0310
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_14129d690(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x14129d690 sub_14129d690 (59 bytes)
// likely: the result (heuristic)
int32_t sub_14129d690(uint64_t a1, struct s_1411ec790_0 *a2, struct s_1411e3820_0 *a3, uint32_t a4)
{
    __chkstk();
    sub_1412f0310(a2, a3, a4, &g_141f4a3d8, 0);
    return 1;
}
