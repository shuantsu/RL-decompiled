/* class_141f41990::vf1 @ 0x14110d5e0
 * name: class_141f41990::vf1 (vtable); C name class_141f41990__vf1
 * 114 bytes, 11 blocks, 32 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * class: class_141f41990 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f41990 vtable_141f41990 [code]
 * interface:
 *   signature: i32@rax class_141f41990__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41990; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

// 0x14110d5e0 class_141f41990__vf1 (114 bytes)
// likely: the result (heuristic)
int32_t class_141f41990__vf1(struct class_141f41990 *this, uint16_t a2, void *a3)
{
    float v1, v2, v3, v4;

    if (a3 == NULL) {
        return 31;
    }
    if (a2 == 0) {
        v1 = *(float_u *)a3;
        if (!(v1 >= -96.3f)) {
            v2 = -96.3f;
        } else {
            v2 = f32_min_x86(v1, 24.0f);
        }
        this->f0x8_f32 = v2;
        return 1;
    }
    if (a2 != 1) {
        return 31;
    }
    v3 = *(float_u *)a3;
    if (!(v3 >= -96.3f)) {
        v4 = -96.3f;
    } else {
        v4 = f32_min_x86(v3, 24.0f);
    }
    this->f0xc_f32 = v4;
    return 1;
}
