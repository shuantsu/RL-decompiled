/* sub_14163e720 @ 0x14163e720
 * 32 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163e738 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420251b0 slot 17, class_142025278 slot 17, class_142025398 slot 17, class_1420275a8 slot 17, class_142027670 slot 17, class_142027790 slot 17, class_142027860 slot 17, class_142027918 slot 17, … (142 in all)
 * vtable slots:
 *   slot 17 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 17 of 0x142025278 vtable_142025278 [code]
 *   slot 17 of 0x142025398 vtable_142025398 [code]
 *   slot 17 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 17 of 0x142027670 vtable_142027670 [code]
 *   slot 17 of 0x142027790 vtable_142027790 [code]
 *   slot 17 of 0x142027860 vtable_142027860 [code]
 *   slot 17 of 0x142027918 vtable_142027918 [code]
 *   slot 17 of 0x1420279d0 vtable_1420279d0 [code]
 *   slot 17 of 0x142027a88 vtable_142027a88 [code]
 *   slot 17 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 17 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 17 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 17 of 0x142028248 vtable_142028248 [code]
 *   slot 17 of 0x142028440 vtable_142028440 [code]
 *   slot 17 of 0x142028580 vtable_142028580 [code]
 * interface:
 *   signature: void sub_14163e720(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028128; /* likely: a class, its layout is in types.h */

// 0x14163e720 sub_14163e720 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14163e720(struct class_142028128 *a1, void *a2, uint32_t a3)
{
    if (a3 != 0) {
        a1->vt->vf5(a1, (uint64_t)a3 - 1, a2) /* likely */;
    }
    return;
}
