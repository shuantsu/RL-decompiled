/* class_141c3a938::vf113 @ 0x1405f2ed0
 * name: class_141c3a938::vf113 (vtable); C name class_141c3a938__vf113
 * 43 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141c3a938 (slot 113, overrides class_141c36140::vf113) [likely]
 * vtable slots:
 *   slot 113 of 0x141c3a938 vtable_141c3a938 [code]
 * interface:
 *   signature: void class_141c3a938__vf113(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, f32 a3@xmm3)  [parameters proven; result proven]
 *   summary: reads {rcx, r8, xmm3}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3a938; /* likely: a class, its layout is in types.h; fields used here: f0x1b8_32, f0x1bc_32 */

// 0x1405f2ed0 class_141c3a938__vf113 (43 bytes)
void class_141c3a938__vf113(struct class_141c3a938 *this, uint64_t a2, uint32_t a3, float a4)
{
    float v1;

    v1 = a4 - 0.5f;
    if (a3 != 0) {
        this->f0x1bc_f32 = v1 * -2.0f;
        return;
    }
    this->f0x1b8_f32 = v1 + v1;
    return;
}
