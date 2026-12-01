/* sub_141347e90 @ 0x141347e90
 * 61 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141347e97 __chkstk
 *   0x141347ea6 sub_141347670
 * tail calls:
 *   sub_14134de30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffe040 g_141ffe040 arg
 * interface:
 *   signature: i32@rax sub_141347e90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141347e90 sub_141347e90 (61 bytes)
// likely: the result (heuristic)
int32_t sub_141347e90(uint64_t a1, struct s_1411f3bf0_0 *a2)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_141347670(__noarg, a2, 1) /* likely */;
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    return sub_14134de30(a2, &g_141ffe040, (uint32_t)(v1 + 6));
}
