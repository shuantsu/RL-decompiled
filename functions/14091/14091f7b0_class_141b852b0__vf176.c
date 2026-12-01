/* class_141b852b0::vf176 @ 0x14091f7b0
 * name: class_141b852b0::vf176 (vtable); C name class_141b852b0__vf176
 * 94 bytes, 1 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c3e34 g_1422c3e34 read 4
 * class: class_141b852b0 (slot 176, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 176 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 176 of 0x141b86860 vtable_141b86860 [code]
 *   slot 176 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 176 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 176 of 0x141bace08 vtable_141bace08 [code]
 *   slot 176 of 0x141c01358 vtable_141c01358 [code]
 *   slot 176 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 176 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 176 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 176 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 176 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 176 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 176 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 176 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf176(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm2, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b852b0::vf179 at 0x14091dea7, through class_141b852b0::vf176
 * virtual caller (likely): class_141b852b0::vf97 at 0x14091e25e, through class_141b852b0::vf176
 */
// 0x14091f7b0 class_141b852b0__vf176 (94 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf176(uint64_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    float v1, v2;

    v1 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2));
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)a3));
    *(uint32_u *)a5 = f32_to_i32_trunc(v1 * 1.33f * v2);
    *(uint32_u *)a4 = f32_to_i32_trunc((float)(int64_t)(uint64_t)((uint32_t)(*(uint32_u *)&g_1422c3e34 != 0) + 1) * 1.33f * v1 * v2 * 0.5f);
    return;
}
