/* sub_1419d7f50 @ 0x1419d7f50
 * 19 bytes, 1 blocks, 3 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141d26e00::class_141d26e00; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   class_141b7b2c0::class_141b7b2c0 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419d7f50(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419d7f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d7f50_1) == 104, "");

// 0x1419d7f50 sub_1419d7f50 (19 bytes)
// likely: that there is no result (heuristic)
void sub_1419d7f50(uint64_t a1, struct s_1419d7f50_1 *a2)
{
    class_141b7b2c0__ctor_2((struct class_141b7b2c0 *)(a2->f0x60_64 + 0x5f90)); return;
}
