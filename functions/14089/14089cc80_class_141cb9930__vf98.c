/* class_141cb9930::vf98 @ 0x14089cc80
 * name: class_141cb9930::vf98 (vtable); C name class_141cb9930__vf98
 * 50 bytes, 3 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cb9930 (slot 98, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 98 of 0x141cb9930 vtable_141cb9930 [code]
 * interface:
 *   signature: i32@rax class_141cb9930__vf98(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb9930; /* likely: a class, its layout is in types.h; fields used here: f0x160_32, f0x198_32 */

// 0x14089cc80 class_141cb9930__vf98 (50 bytes)
// likely: the result (heuristic)
int32_t class_141cb9930__vf98(struct class_141cb9930 *this, float a2)
{
    float v1;

    if ((this->f0x160_32 & 0x400) == 0) {
        return 1;
    }
    v1 = this->f0x198_f32 - a2;
    this->f0x198_f32 = v1;
    return 0.0f >= v1;
}
