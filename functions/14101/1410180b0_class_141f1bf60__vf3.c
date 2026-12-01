/* class_141f1bf60::vf3 @ 0x1410180b0
 * name: class_141f1bf60::vf3 (vtable); C name class_141f1bf60__vf3
 * 261 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410180f2 sub_141017f60
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 * class: class_141f1bf60 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1bf60 vtable_141f1bf60 [code]
 * interface:
 *   signature: i8@rax class_141f1bf60__vf3(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1bf18::vf1 at 0x1410171cb, through class_141f1bf18::vf3 (vf3__purecall)
 */
struct class_141f1bf60; /* likely: a class, its layout is in types.h; fields used here: f0xd4_32, f0xdc_16, f0xf8_32, f0xfc_32, f0x104_32, f0x108_32, f0x10c_32, f0x110_32, f0x138_8 */

// 0x1410180b0 class_141f1bf60__vf3 (261 bytes)
// likely: the result (heuristic)
int8_t class_141f1bf60__vf3(struct class_141f1bf60 *this, uint32_t a2, float a3)
{
    uint32_t v1, v5;
    uint64_t v2;
    int16_t v3;
    uint16_t v4;

    v1 = a2 - 2;
    if (v1 > 5) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        this->f0xf8_f32 = a3 * 0.01f;
        return 1;
    case 1:
        sub_141017f60((double)a3, /*out rax*/ &v2);
        this->f0xfc_32 = v2;
        return 1;
    case 2:
        v3 = this->f0xdc_16;
        this->f0x108_f32 = a3;
        this->f0x138_8 = 1;
        if (v3 >= 1) {
            v4 = *(uint16_u *)&g_14238fe7c;
            if (a3 > (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 / as_f32((uint32_t)v_sitof32x4((uint128_t)v4)) * 0.25f) {
                v5 = v4;
                this->f0xd4_32 = v5;
                return 1;
            }
        }
        v5 = 0;
        this->f0xd4_32 = v5;
        return 1;
    case 3:
        this->f0x138_8 = 1;
        this->f0x104_32 = f32_to_i64_trunc(a3);
        return 1;
    case 4:
        this->f0x138_8 = 1;
        this->f0x10c_f32 = a3 * 0.01f;
        return 1;
    case 5:
        this->f0x138_8 = 1;
        this->f0x110_f32 = a3 * 0.01f;
        return 1;
    default:
        __unreachable();
    }
}
