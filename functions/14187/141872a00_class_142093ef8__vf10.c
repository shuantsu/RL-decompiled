/* class_142093ef8::vf10 @ 0x141872a00
 * name: class_142093ef8::vf10 (vtable); C name class_142093ef8__vf10
 * 39 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142093ef8 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x142093ef8 vtable_142093ef8 [code]
 * interface:
 *   signature: f32@xmm0 class_142093ef8__vf10(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093ef8; /* likely: a class, its layout is in types.h; fields used here: f0x84_32, f0x88_32, f0x8c_32, f0x90_32 */

// 0x141872a00 class_142093ef8__vf10 (39 bytes)
// likely: the result (heuristic)
float class_142093ef8__vf10(struct class_142093ef8 *this, float a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    this->f0x90_32 = v1;
    this->f0x84_32 = as_u32(a2);
    this->f0x88_32 = as_u32(a3);
    this->f0x8c_32 = as_u32(a4);
    return as_f32(v1);
}
