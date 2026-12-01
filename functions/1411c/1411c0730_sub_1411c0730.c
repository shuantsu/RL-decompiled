/* sub_1411c0730 @ 0x1411c0730
 * 86 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c0737 __chkstk
 *   0x1411c0764 sub_1412058f0
 *   0x1411c0775 sub_141205b70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411c0730(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c0730 sub_1411c0730 (86 bytes)
// likely: the result (heuristic)
int32_t sub_1411c0730(uint64_t a1, struct s_1412058f0_0 *a2, uint32_t a3)
{
    __chkstk();
    if (a3 != 257) {
        if ((uint32_t)sub_1412058f0(a2, a3, 1) != 0) {
            if ((uint32_t)sub_141205b70(a2, 3) != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
