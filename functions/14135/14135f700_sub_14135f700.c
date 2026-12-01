/* sub_14135f700 @ 0x14135f700
 * 30 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd6e0 slot 2, class_141dfd7b0 slot 2, class_142008610 slot 2, class_1420086e0 slot 2, class_142008d78 slot 2, class_142008d90 slot 2, class_14200f1f0 slot 2, class_1420102a0 slot 2, … (22 in all)
 * vtable slots:
 *   slot 2 of 0x141dfd6e0 vtable_141dfd6e0 [code]
 *   slot 2 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 2 of 0x142008610 vtable_142008610 [code]
 *   slot 2 of 0x1420086e0 vtable_1420086e0 [code]
 *   slot 2 of 0x142008d78 vtable_142008d78 [code]
 *   slot 2 of 0x142008d90 vtable_142008d90 [code]
 *   slot 2 of 0x14200f1f0 vtable_14200f1f0 [code]
 *   slot 2 of 0x1420102a0 vtable_1420102a0 [code]
 *   slot 2 of 0x1420125d0 vtable_1420125d0 [code]
 *   slot 2 of 0x142012700 vtable_142012700 [code]
 *   slot 2 of 0x142012828 vtable_142012828 [code]
 *   slot 2 of 0x142012898 vtable_142012898 [code]
 *   slot 2 of 0x142012938 vtable_142012938 [code]
 *   slot 2 of 0x142012a78 vtable_142012a78 [code]
 *   slot 2 of 0x142012b48 vtable_142012b48 [code]
 *   slot 2 of 0x142012c08 vtable_142012c08 [code]
 * interface:
 *   signature: i64@rax sub_14135f700(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dff7d0::vf1 at 0x140ce4ee7, through class_141dfd7b0::vf2
 * virtual caller (likely): class_141dff7d0::vf1 at 0x140ce4fea, through class_141dfd7b0::vf2
 * virtual caller (likely): sub_1413f6be0 at 0x1413f6c7e, through class_1420125d0::vf2
 * virtual caller (likely): class_1420125d0::vf19 at 0x1413f7379, through class_142012828::vf2
 * virtual caller (likely): class_1420125d0::vf21 at 0x1413f7444, through class_142012828::vf2
 * virtual caller (likely): class_142012898::vf18 at 0x1413f8e94, through class_142012938::vf2
 * virtual caller (likely): class_142012938::vf19 at 0x1413f9884, through class_142012b48::vf2
 * virtual caller (likely): sub_14143f620 at 0x14143f6e9, through class_142014ce8::vf2
 */
struct s_14135f700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135f700_0) == 12, "");

// 0x14135f700 sub_14135f700 (30 bytes)
// likely: the result (heuristic)
void *sub_14135f700(struct s_14135f700_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 - 1;
    if (v1 != 1 || a1 == NULL) {
        return (void *)(uint64_t)v1;
    }
    return VCALL(a1, 0)(a1, 1) /* likely */;
}
