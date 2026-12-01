/* class_141f3f210::vf1 @ 0x1410d80b0
 * name: class_141f3f210::vf1 (vtable); C name class_141f3f210__vf1
 * 721 bytes, 42 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d82d4 powf (import)
 * structure: 12 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 20 loads from read-only memory folded
 * class: class_141f3f210 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f3f210 vtable_141f3f210 [code]
 * interface:
 *   signature: i32@rax class_141f3f210__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f210; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_8, f0x40_32, f0x44_8, … (19 in all) */

// 0x1410d80b0 class_141f3f210__vf1 (721 bytes)
// likely: the result (heuristic)
int32_t class_141f3f210__vf1(struct class_141f3f210 *this, uint16_t a2, void *a3)
{
    uint64_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t v11;

    if (a3 == NULL) {
        return 31;
    }
    v1 = (int16_t)a2;
    if (a2 > 22) {
        return 1;
    }
    v2 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x1410d8384) + 0x140000000;
    switch (v1) {
    case 0:
        this->f0x40_32 = *(uint32_u *)a3;
        this->f0x47_8 = 1;
        break;
    case 1:
        v3 = *(float_u *)a3;
        if (!(v3 >= 0.0f)) {
            v4 = 0.0f;
        } else {
            v4 = f32_min_x86(v3, 100.0f);
        }
        this->f0x3c_8 = 1;
        this->f0x38_f32 = v4 * 0.01f;
        return 1;
    case 2:
        this->f0x46_8 = *(uint8_t *)a3 != 0;
        this->f0x47_8 = 1;
        return 1;
    case 3: case 4: case 11: case 12: case 13: case 15:
        break;
    case 5:
        v5 = *(float_u *)a3;
        if (!(v5 >= 0.0f)) {
            v6 = 0.0f;
        } else {
            v6 = f32_min_x86(v5, 1.0f);
        }
        this->f0x8_f32 = v6;
        this->f0x3c_8 = 1;
        return 1;
    case 6:
        v7 = *(float_u *)a3;
        if (!(v7 >= -1.0f)) {
            v8 = -1.0f;
        } else {
            v8 = f32_min_x86(v7, 1.0f);
        }
        this->f0xc_f32 = v8;
        this->f0x3c_8 = 1;
        return 1;
    case 7:
        v9 = *(float_u *)a3;
        if (!(v9 >= -1.0f)) {
            v10 = -1.0f;
        } else {
            v10 = f32_min_x86(v9, 1.0f);
        }
        this->f0x10_f32 = v10;
        this->f0x3c_8 = 1;
        return 1;
    case 8:
        v11 = f32_to_i64_trunc(*(float_u *)a3);
        this->f0x3c_8 = 1;
        this->f0x18_32 = v11;
        return 1;
    case 9:
        this->f0x1c_32 = *(uint32_u *)a3;
        this->f0x3c_8 = 1;
        return 1;
    case 10:
        v12 = *(float_u *)a3;
        if (!(v12 >= 0.0f)) {
            v13 = 0.0f;
        } else {
            v13 = f32_min_x86(v12, 100.0f);
        }
        this->f0x3c_8 = 1;
        this->f0x14_f32 = v13 * 0.01f;
        return 1;
    case 14:
        this->f0x44_8 = *(uint8_t *)a3 != 0;
        this->f0x47_8 = 1;
        return 1;
    case 16:
        this->f0x34_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x3c_8 = 1;
        return 1;
    case 17:
        this->f0x45_8 = *(uint8_t *)a3 != 0;
        this->f0x47_8 = 1;
        return 1;
    case 18:
        v14 = *(float_u *)a3;
        if (!(v14 >= 0.0f)) {
            v15 = 0.0f;
        } else {
            v15 = f32_min_x86(v14, 100.0f);
        }
        this->f0x3c_8 = 1;
        this->f0x20_f32 = v15 * 0.01f;
        return 1;
    case 19:
        v16 = *(float_u *)a3;
        if (!(v16 >= 0.0f)) {
            v17 = 0.0f;
        } else {
            v17 = f32_min_x86(v16, 100.0f);
        }
        this->f0x3c_8 = 1;
        this->f0x24_f32 = v17 * 0.01f;
        return 1;
    case 20:
        v18 = *(float_u *)a3;
        if (!(v18 >= -180.0f)) {
            v19 = -180.0f;
        } else {
            v19 = f32_min_x86(v18, 180.0f);
        }
        this->f0x28_f32 = v19;
        return 1;
    case 21:
        this->f0x30_32 = f32_to_i64_trunc(*(float_u *)a3);
        return 1;
    case 22:
        v20 = *(float_u *)a3;
        if (!(v20 >= 0.0f)) {
            v21 = 0.0f;
        } else {
            v21 = f32_min_x86(v20, 180.0f);
        }
        this->f0x2c_f32 = v21;
        return 1;
    default:
        __unreachable();
    }
    return 1;
}
