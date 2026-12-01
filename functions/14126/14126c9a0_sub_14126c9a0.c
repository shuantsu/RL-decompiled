/* sub_14126c9a0 @ 0x14126c9a0
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126c9a5 __chkstk
 * tail calls:
 *   sub_1411eccb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14126c9a0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126c1b0_2 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14126c9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126c9a0_0) == 72, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14126c9a0 sub_14126c9a0 (26 bytes)
// likely: that there is no result (heuristic)
void sub_14126c9a0(struct s_14126c9a0_0 *a1)
{
    __chkstk();
    sub_1411eccb0(a1->f0x40_64); return;
}
