/* sub_140323bc0 @ 0x140323bc0
 * 21 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e4b820 slot 2, class_141e4b8f0 slot 2, class_141e4b9c8 slot 2
 * vtable slots:
 *   slot 2 of 0x141e4b8c8 vtable_141e4b8c8 [code]
 *   slot 2 of 0x141e4b9a0 vtable_141e4b9a0 [code]
 *   slot 2 of 0x141e4ba70 vtable_141e4ba70 [code]
 * interface:
 *   signature: void sub_140323bc0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140323bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323bc0_0) == 144, "");

// 0x140323bc0 sub_140323bc0 (21 bytes)
// likely: that there is no result (heuristic)
void sub_140323bc0(struct s_140323bc0_0 *a1)
{
    void *v1;

    a1->f0x8c_32 = a1->f0x8c_32 - 1;
    v1 = (void *)a1->f0x80_64;
    VCALL(v1, 2)(v1) /* likely */; return;
}
