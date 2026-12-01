/* sub_140cf73d0 @ 0x140cf73d0
 * 33 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf73e0 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd6e0 slot 19, class_141dfd7b0 slot 19, class_142008610 slot 19, class_1420086e0 slot 19, class_14200e958 slot 19, class_14200f1f0 slot 19, class_142012700 slot 19, class_142012a78 slot 19, … (11 in all)
 * vtable slots:
 *   slot 19 of 0x141dfd6e0 vtable_141dfd6e0 [code]
 *   slot 19 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 19 of 0x142008610 vtable_142008610 [code]
 *   slot 19 of 0x1420086e0 vtable_1420086e0 [code]
 *   slot 19 of 0x14200e958 vtable_14200e958 [code]
 *   slot 19 of 0x14200f1f0 vtable_14200f1f0 [code]
 *   slot 19 of 0x142012700 vtable_142012700 [code]
 *   slot 19 of 0x142012a78 vtable_142012a78 [code]
 *   slot 19 of 0x142013918 vtable_142013918 [code]
 *   slot 19 of 0x142014ce8 vtable_142014ce8 [code]
 *   slot 19 of 0x142016050 vtable_142016050 [code]
 * interface:
 *   signature: i8@rax sub_140cf73d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf73d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf73d0_0) == 32, "");

// 0x140cf73d0 sub_140cf73d0 (33 bytes)
// likely: the result (heuristic)
int8_t sub_140cf73d0(struct s_140cf73d0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    VCALL(v1, 1)(v1) /* likely */;
    return 1;
}
