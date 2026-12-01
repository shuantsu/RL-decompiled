/* sub_140376a30 @ 0x140376a30
 * 29 bytes, 1 blocks, 6 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_140396550
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b5f9e0 u"Unknown code token %02X"
 * interface:
 *   signature: void sub_140376a30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140376a30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376a30_1) == 48, "");

// 0x140376a30 sub_140376a30 (29 bytes)
// likely: that there is no result (heuristic)
void sub_140376a30(uint64_t a1, struct s_140376a30_1 *a2)
{
    sub_140396550(a2, 761, u"Unknown code token %02X", *(uint8_t *)(a2->f0x28_64 - 1)) /* likely */; return;
}
