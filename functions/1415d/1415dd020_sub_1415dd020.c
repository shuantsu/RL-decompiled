/* sub_1415dd020 @ 0x1415dd020
 * 49 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dd02d sub_141645b20
 * tail calls:
 *   sub_1415dc4b0
 *   sub_14165bce0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415dd020(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dd020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141645b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd020_0) == 96, "");

struct s_141645b20_0; /* likely: accessed elsewhere (types.h) */

// 0x1415dd020 sub_1415dd020 (49 bytes)
// likely: that there is no result (heuristic)
void sub_1415dd020(struct s_1415dd020_0 *a1)
{
    if ((uint8_t)sub_141645b20(a1->f0x58_64) != 0) {
        sub_14165bce0(a1->f0x58_64); return;
    }
    sub_1415dc4b0(a1); return;
}
