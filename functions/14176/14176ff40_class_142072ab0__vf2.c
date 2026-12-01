/* class_142072ab0::vf2 @ 0x14176ff40
 * name: class_142072ab0::vf2 (vtable); C name class_142072ab0__vf2
 * 26 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_142072ab0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142072ab0 vtable_142072ab0 [code]
 * interface:
 *   signature: f32@xmm0 class_142072ab0__vf2(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14176ff40 class_142072ab0__vf2 (26 bytes)
// likely: the result (heuristic)
float class_142072ab0__vf2(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    void *v1;

    v1 = a4 + ((uint64_t)a5 << 2);
    return (*(float_u *)(v1 + 12) + *(float_u *)v1) * 0.5f;
}
