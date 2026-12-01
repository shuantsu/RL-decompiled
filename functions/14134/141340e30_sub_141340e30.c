/* sub_141340e30 @ 0x141340e30
 * 118 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141340e40 __chkstk
 *   0x141340e51 sub_14028edf0
 *   0x141340e6f sub_14133fff0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141340e30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133fff0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14133fff0_0; /* likely: accessed elsewhere (types.h) */

// 0x141340e30 sub_141340e30 (118 bytes)
// likely: the result (heuristic)
int32_t sub_141340e30(struct s_14133fff0_0 *a1, void *a2, void *a3)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        if ((int32_t)sub_14133fff0(a1, a2, a3, 0, 0) >= 1) {
            *(uint64_u *)a3 = 0;
            return 1;
        }
    }
    return 0;
}
