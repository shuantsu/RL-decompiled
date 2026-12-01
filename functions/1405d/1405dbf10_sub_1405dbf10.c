/* sub_1405dbf10 @ 0x1405dbf10
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c3c118 slot 4, class_141c3c318 slot 4, class_141c80908 slot 5, class_14200f3e8 slot 1, class_14200f3f8 slot 1, class_14200f478 slot 1, class_14200f4f8 slot 1, class_14200f578 slot 1, … (10 in all)
 * vtable slots:
 *   slot 4 of 0x141c3c118 vtable_141c3c118 [code]
 *   slot 4 of 0x141c3c318 vtable_141c3c318 [code]
 *   slot 5 of 0x141c80988 vtable_141c80988 [code]
 *   slot 1 of 0x14200f3e8 vtable_14200f3e8 [code]
 *   slot 1 of 0x14200f3f8 vtable_14200f3f8 [code]
 *   slot 1 of 0x14200f478 vtable_14200f478 [code]
 *   slot 1 of 0x14200f4f8 vtable_14200f4f8 [code]
 *   slot 1 of 0x14200f578 vtable_14200f578 [code]
 *   slot 1 of 0x14200f608 vtable_14200f608 [code]
 *   slot 1 of 0x14200f728 vtable_14200f728 [code]
 * interface:
 *   signature: i32@rax sub_1405dbf10(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf34 at 0x14008ad83, through class_141c3c118::vf4
 */
// 0x1405dbf10 sub_1405dbf10 (10 bytes)
// likely: the result (heuristic)
int32_t sub_1405dbf10(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0;
    return 0;
}
