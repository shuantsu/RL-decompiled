/* sub_141248920 @ 0x141248920
 * 109 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124892b __chkstk
 *   0x141248949 sub_14124a7a0
 *   0x141248957 sub_14124a910
 *   0x141248978 sub_141249be0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141248920(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141249be0_0; /* likely: accessed elsewhere (types.h) */

// 0x141248920 sub_141248920 (109 bytes)
// likely: the result (heuristic)
int32_t sub_141248920(struct s_141249be0_0 *a1, uint32_t a2)
{
    int32_t v1;

    __chkstk();
    if (a2 == 0) {
        sub_141249be0(a1);
        return 1;
    }
    if (a1 != NULL) {
        v1 = (uint32_t)sub_14124a7a0(a1, 1, 1);
        if (v1 >= 0) {
            if (v1 != 0) {
                return 1;
            }
            return sub_14124a910(a1);
        }
    }
    return 0;
}
