/* sub_141309fc0 @ 0x141309fc0
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141309fc5 __chkstk
 * tail calls:
 *   sub_141344bb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141309fc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141309fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141344bb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309fc0_0) == 16, "");

struct s_141344bb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141309fc0 sub_141309fc0 (26 bytes)
// likely: that there is no result (heuristic)
void sub_141309fc0(struct s_141309fc0_0 *a1, uint64_t a2, uint64_t a3)
{
    __chkstk();
    sub_141344bb0(a1->f0x8_64, a2, a3); return;
}
