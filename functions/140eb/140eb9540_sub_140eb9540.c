/* sub_140eb9540 @ 0x140eb9540
 * 21 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ef0190 slot 2, class_141ef02e0 slot 2
 * vtable slots:
 *   slot 2 of 0x141ef0190 vtable_141ef0190 [code]
 *   slot 2 of 0x141ef02e0 vtable_141ef02e0 [code]
 * interface:
 *   signature: void sub_140eb9540(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eb9540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eb9540_0) == 88, "");

// 0x140eb9540 sub_140eb9540 (21 bytes)
void sub_140eb9540(struct s_140eb9540_0 *a1)
{
    void *v1;

    a1->f0x48_32 = a1->f0x48_32 - 1;
    v1 = (void *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1) /* likely */; return;
}
