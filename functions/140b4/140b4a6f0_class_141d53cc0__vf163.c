/* class_141d53cc0::vf163 @ 0x140b4a6f0
 * name: class_141d53cc0::vf163 (vtable); C name class_141d53cc0__vf163
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d53cc0 (slot 163, overrides sub_140273080) [likely]
 * vtable slots:
 *   slot 163 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: f32@xmm0 class_141d53cc0__vf163(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x270_32 */

// 0x140b4a6f0 class_141d53cc0__vf163 (9 bytes)
// likely: the result (heuristic)
float class_141d53cc0__vf163(struct class_141d53cc0 *this)
{
    return as_f32(this->f0x270_32);
}
