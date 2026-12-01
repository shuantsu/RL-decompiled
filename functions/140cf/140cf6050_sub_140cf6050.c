/* sub_140cf6050 @ 0x140cf6050
 * 9 bytes, 2 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413659a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd6e0 slot 24, class_142008610 slot 24, class_14200f1f0 slot 24, class_142012700 slot 24, class_142012a78 slot 24, class_142013918 slot 24, class_142016050 slot 24
 * vtable slots:
 *   slot 24 of 0x141dfd6e0 vtable_141dfd6e0 [code]
 *   slot 24 of 0x142008610 vtable_142008610 [code]
 *   slot 24 of 0x14200f1f0 vtable_14200f1f0 [code]
 *   slot 24 of 0x142012700 vtable_142012700 [code]
 *   slot 24 of 0x142012a78 vtable_142012a78 [code]
 *   slot 24 of 0x142013918 vtable_142013918 [code]
 *   slot 24 of 0x142016050 vtable_142016050 [code]
 * interface:
 *   signature: void sub_140cf6050(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413659a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf6050 sub_140cf6050 (9 bytes)
void sub_140cf6050(struct s_1413659a0_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        sub_1413659a0(a1); return;
    }
    return;
}
