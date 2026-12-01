/* class_141c34d00::vf112 @ 0x1405f25f0
 * name: class_141c34d00::vf112 (vtable); C name class_141c34d00__vf112
 * 55 bytes, 3 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141c34d00 (slot 112, overrides sub_14028b4b0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 112 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 112 of 0x141e9c250 vtable_141e9c250 [code]
 * interface:
 *   signature: f32@xmm0 class_141c34d00__vf112(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c34d00; /* likely: a class, its layout is in types.h; fields used here: f0x148_32, f0x14c_32 */

// 0x1405f25f0 class_141c34d00__vf112 (55 bytes)
// likely: the result (heuristic)
float class_141c34d00__vf112(struct class_141c34d00 *this, uint64_t a2, uint32_t a3)
{
    if (a3 != 0) {
        return 0.5f - this->f0x14c_f32 * 0.5f;
    }
    return this->f0x148_f32 * 0.5f + 0.5f;
}
