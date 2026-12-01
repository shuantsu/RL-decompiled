/* class_141f3f0a0::vf1 @ 0x1410d5cc0
 * name: class_141f3f0a0::vf1 (vtable); C name class_141f3f0a0__vf1
 * 484 bytes, 28 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d5e59 powf (import)
 * structure: 8 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * class: class_141f3f0a0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f3f0a0 vtable_141f3f0a0 [code]
 * interface:
 *   signature: i32@rax class_141f3f0a0__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f0a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_8, f0x30_8, f0x31_8, f0x32_8 */

// 0x1410d5cc0 class_141f3f0a0__vf1 (484 bytes)
// likely: the result (heuristic)
int32_t class_141f3f0a0__vf1(struct class_141f3f0a0 *this, int16_t a2, void *a3)
{
    uint32_t v1, v5;
    uint64_t v2;
    float v3, v4, v6, v7, v8, v9, v10, v11, v12, v13;

    if (a3 == NULL) {
        return 31;
    }
    v1 = (int32_t)a2 - 1;
    if (v1 > 10) {
        return 1;
    }
    v2 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v1 << 2) + 5386362532) + 0x140000000;
    switch ((int64_t)(int32_t)v1) {
    case 0:
        v3 = *(float_u *)a3;
        if (!(v3 >= 0.0f)) {
            v4 = 0.0f;
        } else {
            v4 = f32_min_x86(v3, 100.0f);
        }
        this->f0x2c_8 = 1;
        this->f0x8_f32 = v4 * 0.01f;
        return 1;
    case 1:
        this->f0x10_32 = *(uint32_u *)a3;
        this->f0x2c_8 = 1;
        return 1;
    case 2:
        v5 = f32_to_i64_trunc(*(float_u *)a3);
        this->f0x2c_8 = 1;
        this->f0xc_32 = v5;
        return 1;
    case 3:
        v6 = *(float_u *)a3;
        if (!(v6 >= 0.0f)) {
            v7 = 0.0f;
        } else {
            v7 = f32_min_x86(v6, 100.0f);
        }
        this->f0x2c_8 = 1;
        this->f0x14_f32 = v7 * 0.01f;
        return 1;
    case 4:
        v8 = *(float_u *)a3;
        if (!(v8 >= 0.0f)) {
            v9 = 0.0f;
        } else {
            v9 = f32_min_x86(v8, 100.0f);
        }
        this->f0x2c_8 = 1;
        this->f0x18_f32 = v9 * 0.01f;
        return 1;
    case 5:
        v10 = *(float_u *)a3;
        if (!(v10 >= -180.0f)) {
            v11 = -180.0f;
        } else {
            v11 = f32_min_x86(v10, 180.0f);
        }
        this->f0x1c_f32 = v11;
        return 1;
    case 6:
        this->f0x24_32 = f32_to_i64_trunc(*(float_u *)a3);
        return 1;
    case 7:
        v12 = *(float_u *)a3;
        if (!(v12 >= 0.0f)) {
            v13 = 0.0f;
        } else {
            v13 = f32_min_x86(v12, 180.0f);
        }
        this->f0x20_f32 = v13;
        return 1;
    case 8:
        this->f0x28_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x2c_8 = 1;
        return 1;
    case 9:
        this->f0x30_8 = *(uint8_t *)a3 != 0;
        this->f0x32_8 = 1;
        return 1;
    case 10:
        this->f0x31_8 = *(uint8_t *)a3 != 0;
        this->f0x32_8 = 1;
        break;
    default:
        __unreachable();
    }
    return 1;
}
