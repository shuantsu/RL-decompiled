/* class_142093ef8::vf8 @ 0x1418729a0
 * name: class_142093ef8::vf8 (vtable); C name class_142093ef8__vf8
 * 41 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142093ef8 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x142093ef8 vtable_142093ef8 [code]
 * interface:
 *   signature: f32@xmm0 class_142093ef8__vf8(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093ef8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32 */

// 0x1418729a0 class_142093ef8__vf8 (41 bytes)
// likely: the result (heuristic)
float class_142093ef8__vf8(struct class_142093ef8 *this, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a6;
    v2 = a5;
    this->f0x70_32 = as_u32(a2);
    this->f0x80_32 = v1;
    this->f0x74_32 = as_u32(a3);
    this->f0x78_32 = as_u32(a4);
    this->f0x7c_32 = v2;
    return as_f32(v2);
}
