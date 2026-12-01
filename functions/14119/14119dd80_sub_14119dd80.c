/* sub_14119dd80 @ 0x14119dd80
 * 31 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119dd85 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14119dd80(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119dd80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[7304];
    uint64_t f0x1c88_64;
    uint64_t f0x1c90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119dd80_0) == 7320, "");

// 0x14119dd80 sub_14119dd80 (31 bytes)
// likely: that there is no result (heuristic)
void sub_14119dd80(struct s_14119dd80_0 *a1)
{
    __chkstk();
    ((fn_t)a1->f0x1c88_64)(a1, a1->f0x1c90_64) /* likely */; return;
}
