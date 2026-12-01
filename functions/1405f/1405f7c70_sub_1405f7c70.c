/* sub_1405f7c70 @ 0x1405f7c70
 * 57 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f7c80 (indirect)
 *   0x1405f7c8d sub_1403b1950
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b84018 slot 38, class_141b8be28 slot 38, class_141b8d2e8 slot 38, class_141b8d640 slot 38, class_141b9bf90 slot 38, class_141b9c288 slot 38, class_141b9c588 slot 38, class_141b9e3c0 slot 38, … (85 in all)
 * vtable slots:
 *   slot 38 of 0x141b84018 vtable_141b84018 [code]
 *   slot 38 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 38 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 38 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 38 of 0x141b9bf90 vtable_141b9bf90 [code]
 *   slot 38 of 0x141b9c288 vtable_141b9c288 [code]
 *   slot 38 of 0x141b9c588 vtable_141b9c588 [code]
 *   slot 38 of 0x141b9e3c0 vtable_141b9e3c0 [code]
 *   slot 38 of 0x141b9e720 vtable_141b9e720 [code]
 *   slot 38 of 0x141b9ea08 vtable_141b9ea08 [code]
 *   slot 38 of 0x141b9ecf0 vtable_141b9ecf0 [code]
 *   slot 38 of 0x141b9efd8 vtable_141b9efd8 [code]
 *   slot 38 of 0x141ba3d68 vtable_141ba3d68 [code]
 *   slot 38 of 0x141ba4048 vtable_141ba4048 [code]
 *   slot 38 of 0x141ba4728 vtable_141ba4728 [code]
 *   slot 38 of 0x141ba60b0 vtable_141ba60b0 [code]
 * interface:
 *   signature: i32@rax sub_1405f7c70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x1405f7c70 sub_1405f7c70 (57 bytes)
// likely: the result (heuristic)
int32_t sub_1405f7c70(struct class_141b842f8 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x40_64;
    if ((uint32_t)VCALL(v1, 38)(v1) /* likely */ != 0) {
        if ((uint32_t)sub_1403b1950(a1) != 0) {
            return 1;
        }
    }
    return 0;
}
