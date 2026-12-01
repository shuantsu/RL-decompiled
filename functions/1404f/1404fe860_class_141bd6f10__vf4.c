/* class_141bd6f10::vf4 @ 0x1404fe860
 * name: class_141bd6f10::vf4 (vtable); C name class_141bd6f10__vf4
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bd6f10 (slot 4, overrides sub_140273080; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 4 of 0x141bd6f10 vtable_141bd6f10 [code]
 *   slot 4 of 0x141bd6fd0 vtable_141bd6fd0 [code]
 *   slot 4 of 0x141bd7100 vtable_141bd7100 [code]
 * interface:
 *   signature: f32@xmm0 class_141bd6f10__vf4(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6f10; /* likely: a class, its layout is in types.h; fields used here: f0x108_32 */

// 0x1404fe860 class_141bd6f10__vf4 (9 bytes)
// likely: the result (heuristic)
float class_141bd6f10__vf4(struct class_141bd6f10 *this)
{
    return as_f32(this->f0x108_32);
}
