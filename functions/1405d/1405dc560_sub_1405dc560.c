/* sub_1405dc560 @ 0x1405dc560
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200c370 slot 3, class_14200c410 slot 3, class_14200d360 slot 3, class_1420102a0 slot 3, class_142012450 slot 1, class_142012898 slot 3, class_142075ad8 slot 0
 * vtable slots:
 *   slot 3 of 0x14200c370 vtable_14200c370 [code]
 *   slot 3 of 0x14200c410 vtable_14200c410 [code]
 *   slot 3 of 0x14200d360 vtable_14200d360 [code]
 *   slot 3 of 0x1420102a0 vtable_1420102a0 [code]
 *   slot 1 of 0x142012450 vtable_142012450 [code]
 *   slot 3 of 0x142012898 vtable_142012898 [code]
 *   slot 0 of 0x142075ad8 vtable_142075ad8 [code]
 * interface:
 *   signature: void sub_1405dc560(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405dc560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc560_0) == 24, "");

// 0x1405dc560 sub_1405dc560 (11 bytes)
// likely: that there is no result (heuristic)
void sub_1405dc560(struct s_1405dc560_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    VCALL(v1, 3)(v1) /* likely */; return;
}
