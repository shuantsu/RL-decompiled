/* class_141f40548::vf1 @ 0x1410fb660
 * name: class_141f40548::vf1 (vtable); C name class_141f40548__vf1
 * 320 bytes, 26 blocks, 88 instructions; found by Pointer (Medium confidence); state ok
 * structure: 8 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * class: class_141f40548 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f40548 vtable_141f40548 [code]
 * interface:
 *   signature: i32@rax class_141f40548__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40548; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_8, f0x20_32, f0x24_32, f0x28_8, f0x2c_32 */

// 0x1410fb660 class_141f40548__vf1 (320 bytes)
// likely: the result (heuristic)
int32_t class_141f40548__vf1(struct class_141f40548 *this, uint16_t a2, void *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    if (a2 == 0x7fff) {
        this->f0x2c_32 = *(uint32_u *)a3;
        return 1;
    }
    if (a2 > 9) {
        return 31;
    }
    switch ((int64_t)(int16_t)a2) {
    case 0:
        v1 = *(float_u *)a3;
        if (!(v1 >= 0.0f)) {
            v2 = 0.0f;
        } else {
            v2 = f32_min_x86(v1, 10.0f);
        }
        this->f0x8_f32 = v2;
        return 1;
    case 1:
        v3 = *(float_u *)a3;
        if (!(v3 >= 0.0f)) {
            v4 = 0.0f;
        } else {
            v4 = f32_min_x86(v3, 10.0f);
        }
        this->f0xc_f32 = v4;
        return 1;
    case 2:
        this->f0x20_32 = *(uint32_u *)a3;
        return 1;
    case 3:
        break;
    case 4:
        v5 = *(float_u *)a3;
        if (!(v5 >= -93.3f)) {
            v6 = -93.3f;
        } else {
            v6 = f32_min_x86(v5, 0.0f);
        }
        this->f0x10_32 = as_u32(v6);
        return 1;
    case 5:
        v7 = *(float_u *)a3;
        if (!(v7 >= -93.3f)) {
            v8 = -93.3f;
        } else {
            v8 = f32_min_x86(v7, 12.0f);
        }
        this->f0x14_f32 = v8;
        return 1;
    case 6:
        v9 = *(float_u *)a3;
        if (!(v9 >= 0.0f)) {
            v10 = 0.0f;
        } else {
            v10 = f32_min_x86(v9, 10.0f);
        }
        this->f0x18_f32 = v10;
        return 1;
    case 7:
        this->f0x28_8 = *(uint8_t *)a3;
        return 1;
    case 8:
        this->f0x24_32 = *(uint32_u *)a3;
        return 1;
    case 9:
        if (!f32_lessgreater(0.0f, *(float_u *)a3)) {
            this->f0x1c_8 = 0;
            return 1;
        }
        this->f0x1c_8 = 1;
        return 1;
    default:
        __unreachable();
    }
    return 31;
}
