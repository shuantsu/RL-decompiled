/* class_141c48358::vf18 @ 0x140624010
 * name: class_141c48358::vf18 (vtable); C name class_141c48358__vf18
 * 51 bytes, 7 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c48358 (slot 18, overrides sub_140623fe0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c48358 vtable_141c48358 [code]
 * interface:
 *   signature: void class_141c48358__vf18(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c48358; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_32, f0x80_32, f0x84_32 */

// 0x140624010 class_141c48358__vf18 (51 bytes)
// likely: that there is no result (heuristic)
void class_141c48358__vf18(struct class_141c48358 *this)
{
    float v1;

    if ((int32_t)this->f0x84_32 <= -1) {
        this->f0x84_32 = 0;
    }
    v1 = this->f0x78_f32;
    if (v1 > this->f0x7c_f32) {
        this->f0x7c_f32 = v1;
    }
    if (0.0f > this->f0x80_f32) {
        this->f0x80_32 = 0;
    }
    return;
}
