/* sub_140e70f80 @ 0x140e70f80
 * 41 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e70f90 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e7be38 slot 2, class_141e7be68 slot 2
 * vtable slots:
 *   slot 2 of 0x141e7be38 vtable_141e7be38 [code]
 *   slot 2 of 0x141e7be68 vtable_141e7be68 [code]
 * interface:
 *   signature: void sub_140e70f80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e70f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e70f80_0) == 16, "");

// 0x140e70f80 sub_140e70f80 (41 bytes)
// likely: that there is no result (heuristic)
void sub_140e70f80(struct s_140e70f80_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    VCALL(v1, 78)(v1) /* likely */;
    v2 = (void *)a1->f0x8_64;
    VCALL(v2, 93)(v2) /* likely */; return;
}
