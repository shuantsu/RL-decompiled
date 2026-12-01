/* sub_14196ab80 @ 0x14196ab80
 * 28 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14196ab80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14196ab80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ab80_0) == 136, "");

// 0x14196ab80 sub_14196ab80 (28 bytes)
// likely: that there is no result (heuristic)
void sub_14196ab80(struct s_14196ab80_0 *a1, uint32_t a2)
{
    VCALL(a1, 2)(a1, *(uint16_u *)(*(uint64_u *)a1->f0x80_64 + ((uint64_t)a2 << 5) + 28)) /* likely */; return;
}
