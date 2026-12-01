/* class_141a60df0::vf12 @ 0x140278dc0
 * name: class_141a60df0::vf12 (vtable); C name class_141a60df0__vf12
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a60df0 (slot 12, overrides sub_140278db0) [likely]
 * vtable slots:
 *   slot 12 of 0x141a60df0 vtable_141a60df0 [code]
 * interface:
 *   signature: f32@xmm0 class_141a60df0__vf12(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a60df0::vf8 at 0x1402a3010, through class_141a60df0::vf12 (vf12__purecall)
 * virtual caller (likely): class_141a60df0::vf8 at 0x1402a3028, through class_141a60df0::vf12 (vf12__purecall)
 * virtual caller (likely): class_141a60df0::vf16 at 0x1402ab745, through class_141a60df0::vf12 (vf12__purecall)
 */
struct class_141a60df0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x30_32 */

// 0x140278dc0 class_141a60df0__vf12 (11 bytes)
// likely: the result (heuristic)
float class_141a60df0__vf12(struct class_141a60df0 *this)
{
    return this->f0x30_f32 * this->f0x20_f32;
}
