/* class_141c38118::vf113 @ 0x140619d30
 * name: class_141c38118::vf113 (vtable); C name class_141c38118__vf113
 * 37 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c38118 (slot 113, overrides class_141c36d18::vf113) [likely]
 * vtable slots:
 *   slot 113 of 0x141c38118 vtable_141c38118 [code]
 * interface:
 *   signature: void class_141c38118__vf113(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), f32 a3@xmm3)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm3}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c38118; /* likely: a class, its layout is in types.h; fields used here: f0x170_32, f0x188_64, f0x190_32 */

// 0x140619d30 class_141c38118__vf113 (37 bytes)
// likely: that there is no result (heuristic)
void class_141c38118__vf113(struct class_141c38118 *this, uint64_t a2, uint64_t a3, float a4)
{
    this->f0x170_f32 = a4 * *(float_u *)(this->f0x188_64 + ((int64_t)(int32_t)this->f0x190_32 << 2) - 4) * 1.1f;
    return;
}
