/* sub_141367770 @ 0x141367770
 * 29 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141367770(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141367770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367770_0) == 16, "");

// 0x141367770 sub_141367770 (29 bytes)
// likely: that there is no result (heuristic)
void sub_141367770(struct s_141367770_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a1->f0x8_64;
    v2 = *(ptr_u *)a3;
    v3 = *(ptr_u *)v2;
    if (v1 == 0) {
        VTCALL(v3, 70)(v2, v1, a3) /* likely */; return;
    }
    VTCALL(v3, 69)(v2, v1, a3) /* likely */; return;
}
