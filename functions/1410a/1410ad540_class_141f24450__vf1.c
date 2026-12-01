/* class_141f24450::vf1 @ 0x1410ad540
 * name: class_141f24450::vf1 (vtable); C name class_141f24450__vf1
 * 383 bytes, 29 blocks, 106 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141f24450 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f24450 vtable_141f24450 [code]
 * interface:
 *   signature: i32@rax class_141f24450__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24450; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_8, f0x28_32, f0x2c_8, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_8, f0x44_32, … (18 in all) */

// 0x1410ad540 class_141f24450__vf1 (383 bytes)
// likely: the result (heuristic)
int32_t class_141f24450__vf1(struct class_141f24450 *this, int16_t a2, void *a3)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v7;

    if (a3 == NULL) {
        return 31;
    }
    v1 = (int32_t)a2 - 1;
    if (v1 > 17) {
        return 1;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        this->f0xc_32 = *(uint32_u *)a3;
        return 1;
    case 1:
        this->f0x10_32 = *(uint32_u *)a3;
        return 1;
    case 2:
        this->f0x8_32 = f32_to_i64_trunc(*(float_u *)a3);
        return 1;
    case 3:
        this->f0x14_32 = *(uint32_u *)a3;
        return 1;
    case 4:
        this->f0x18_32 = f32_to_i64_trunc(*(float_u *)a3);
        return 1;
    case 5:
        this->f0x1c_32 = *(uint32_u *)a3;
        return 1;
    case 6:
        this->f0x28_32 = f32_to_i64_trunc(*(float_u *)a3);
        return 1;
    case 7:
        this->f0x30_32 = f32_to_i32_trunc(*(float_u *)a3);
        return 1;
    case 8:
        this->f0x34_32 = *(uint32_u *)a3;
        return 1;
    case 9:
        v2 = *(float_u *)a3;
        if (!(v2 >= 0.0f)) {
            v3 = 0.0f;
        } else {
            v3 = f32_min_x86(v2, 100.0f);
        }
        this->f0x38_f32 = v3;
        return 1;
    case 10:
        this->f0x2c_8 = (uint32_t)f32_to_i64_trunc(*(float_u *)a3) != 0;
        return 1;
    case 11:
        this->f0x3c_32 = f32_to_i64_trunc(*(float_u *)a3);
        return 1;
    case 12:
        this->f0x44_32 = f32_to_i32_trunc(*(float_u *)a3);
        return 1;
    case 13:
        this->f0x48_32 = *(uint32_u *)a3;
        return 1;
    case 14:
        v4 = *(float_u *)a3;
        if (!(v4 >= 0.0f)) {
            v5 = 0.0f;
        } else {
            v5 = f32_min_x86(v4, 100.0f);
        }
        break;
    case 15:
        this->f0x40_8 = (uint32_t)f32_to_i64_trunc(*(float_u *)a3) != 0;
        return 1;
    case 16:
        v6 = *(float_u *)a3;
        if (!(v6 >= 0.0f)) {
            v7 = 0.0f;
        } else {
            v7 = f32_min_x86(v6, 100.0f);
        }
        this->f0x20_f32 = v7;
        return 1;
    case 17:
        this->f0x24_8 = *(uint16_u *)a3 != 0;
        return 1;
    default:
        __unreachable();
    }
    this->f0x4c_f32 = v5;
    return 1;
}
