/* sub_1405060a0 @ 0x1405060a0
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd73a8 slot 5, class_141bd73e0 slot 5, class_141bd7418 slot 5, class_141bd74d8 slot 5, class_141bd75f0 slot 5, class_141bd7628 slot 5, class_141bd7660 slot 5, class_141bd76d0 slot 5, … (12 in all)
 * vtable slots:
 *   slot 5 of 0x141bd73a8 vtable_141bd73a8 [code]
 *   slot 5 of 0x141bd73e0 vtable_141bd73e0 [code]
 *   slot 5 of 0x141bd7418 vtable_141bd7418 [code]
 *   slot 5 of 0x141bd74d8 vtable_141bd74d8 [code]
 *   slot 5 of 0x141bd75f0 vtable_141bd75f0 [code]
 *   slot 5 of 0x141bd7628 vtable_141bd7628 [code]
 *   slot 5 of 0x141bd7660 vtable_141bd7660 [code]
 *   slot 5 of 0x141bd76d0 vtable_141bd76d0 [code]
 *   slot 5 of 0x141bd7708 vtable_141bd7708 [code]
 *   slot 5 of 0x14200c370 vtable_14200c370 [code]
 *   slot 5 of 0x14200d360 vtable_14200d360 [code]
 *   slot 1 of 0x142075ad8 vtable_142075ad8 [code]
 * interface:
 *   signature: void sub_1405060a0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405060a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405060a0_0) == 24, "");

// 0x1405060a0 sub_1405060a0 (11 bytes)
// likely: that there is no result (heuristic)
void sub_1405060a0(struct s_1405060a0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    VCALL(v1, 5)(v1) /* likely */; return;
}
