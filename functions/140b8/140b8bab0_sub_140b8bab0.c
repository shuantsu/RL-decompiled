/* sub_140b8bab0 @ 0x140b8bab0
 * 26 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140b8bab0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8bab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8bab0_0) == 16, "");

// 0x140b8bab0 sub_140b8bab0 (26 bytes)
// likely: that there is no result (heuristic)
void sub_140b8bab0(struct s_140b8bab0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 728);
    a5 = a5;
    ((fn_t)v2)(v1, a2, a3) /* likely */; return;
}
