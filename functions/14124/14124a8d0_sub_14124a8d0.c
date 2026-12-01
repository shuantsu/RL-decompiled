/* sub_14124a8d0 @ 0x14124a8d0
 * 61 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124a8d7 __chkstk
 *   0x14124a8ef sub_14124a7a0
 *   0x14124a8fb sub_14124a910
 * tail calls:
 *   sub_141249be0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14124a8d0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14124a8d0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a8d0_0) == 1, "");

// 0x14124a8d0 sub_14124a8d0 (61 bytes)
// likely: that there is no result (heuristic)
void sub_14124a8d0(struct s_14124a8d0_0 *a1)
{
    __chkstk();
    if ((a1->f0x0_8 & 2) != 0) {
        if ((uint32_t)sub_14124a7a0(a1, 1, 1) == 0) {
            sub_14124a910(a1);
        }
    }
    sub_141249be0(a1); return;
}
