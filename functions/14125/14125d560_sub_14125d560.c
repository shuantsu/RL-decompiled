/* sub_14125d560 @ 0x14125d560
 * 34 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125d565 __chkstk
 *   0x14125d571 sub_1402790a0
 * tail calls:
 *   sub_1412257b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14125d560(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125d560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1402790a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d560_0) == 40, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125d560 sub_14125d560 (34 bytes)
// likely: that there is no result (heuristic)
void sub_14125d560(struct s_14125d560_0 *a1)
{
    __chkstk();
    sub_1412257b0(sub_1402790a0(a1->f0x20_64)); return;
}
