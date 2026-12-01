/* class_141f42068::vf1 @ 0x14111bd70
 * name: class_141f42068::vf1 (vtable); C name class_141f42068__vf1
 * 1594 bytes, 83 blocks, 450 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111be89 powf (import)
 *   0x14111bf76 powf (import)
 *   0x14111c063 powf (import)
 *   0x14111c150 powf (import)
 * structure: 22 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 34 loads from read-only memory folded
 * class: class_141f42068 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f42068 vtable_141f42068 [code]
 * interface:
 *   signature: i32@rax class_141f42068__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42068; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, … (40 in all) */

// 0x14111bd70 class_141f42068__vf1 (1594 bytes)
// likely: the result (heuristic)
int32_t class_141f42068__vf1(struct class_141f42068 *this, uint16_t a2, void *a3)
{
    uint64_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;

    if (a3 == NULL) {
        return 31;
    }
    v1 = (int16_t)a2;
    if (a2 > 37) {
        return 31;
    }
    v2 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x14111c3ac) + 0x140000000;
    switch (v1) {
    case 0:
        this->f0x68_8 = *(uint8_t *)a3;
        this->f0x7b_8 = 1;
        return 1;
    case 1:
        this->f0x69_8 = *(uint8_t *)a3;
        this->f0x7b_8 = 1;
        return 1;
    case 2:
        this->f0x6a_8 = *(uint8_t *)a3;
        this->f0x7b_8 = 1;
        return 1;
    case 3:
        v3 = *(float_u *)a3;
        if (!(v3 >= 30.0f)) {
            v4 = 30.0f;
        } else {
            v4 = f32_min_x86(this->f0x70_f32 - 50.0f, v3);
        }
        this->f0x6c_f32 = v4;
        this->f0x7b_8 = 1;
        return 1;
    case 4:
        v5 = *(float_u *)a3;
        v6 = this->f0x6c_f32 + 50.0f;
        if (!(v5 >= v6)) {
            v7 = v6;
        } else {
            v7 = f32_min_x86(this->f0x74_f32 - 50.0f, v5);
        }
        this->f0x70_f32 = v7;
        this->f0x7b_8 = 1;
        return 1;
    case 5:
        v8 = this->f0x70_f32 + 50.0f;
        v9 = *(float_u *)a3;
        if (!(v9 >= v8)) {
            v10 = v8;
        } else {
            v10 = f32_min_x86(v9, 20000.0f);
        }
        this->f0x74_f32 = v10;
        this->f0x7b_8 = 1;
        return 1;
    case 6:
        v11 = *(float_u *)a3;
        if (!(v11 >= -96.3f)) {
            v12 = -96.3f;
        } else {
            v12 = f32_min_x86(v11, 0.0f);
        }
        this->f0x8_32 = as_u32(v12);
        this->f0x60_8 = 1;
        return 1;
    case 7:
        this->f0xc_32 = *(uint32_u *)a3;
        this->f0x60_8 = 1;
        return 1;
    case 8:
        v13 = *(float_u *)a3;
        if (!(v13 >= 0.0f)) {
            v14 = 0.0f;
        } else {
            v14 = f32_min_x86(v13, 2.0f);
        }
        this->f0x10_f32 = v14;
        this->f0x60_8 = 1;
        return 1;
    case 9:
        v15 = *(float_u *)a3;
        if (!(v15 >= 0.0f)) {
            v16 = 0.0f;
        } else {
            v16 = f32_min_x86(v15, 2.0f);
        }
        this->f0x14_f32 = v16;
        this->f0x60_8 = 1;
        return 1;
    case 10:
        this->f0x18_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x60_8 = 1;
        return 1;
    case 11:
        v17 = *(float_u *)a3;
        if (!(v17 >= -96.3f)) {
            v18 = -96.3f;
        } else {
            v18 = f32_min_x86(v17, 0.0f);
        }
        this->f0x1c_32 = as_u32(v18);
        this->f0x60_8 = 1;
        return 1;
    case 12:
        this->f0x20_32 = *(uint32_u *)a3;
        this->f0x60_8 = 1;
        return 1;
    case 13:
        v19 = *(float_u *)a3;
        if (!(v19 >= 0.0f)) {
            v20 = 0.0f;
        } else {
            v20 = f32_min_x86(v19, 2.0f);
        }
        this->f0x24_f32 = v20;
        this->f0x60_8 = 1;
        return 1;
    case 14:
        v21 = *(float_u *)a3;
        if (!(v21 >= 0.0f)) {
            v22 = 0.0f;
        } else {
            v22 = f32_min_x86(v21, 2.0f);
        }
        this->f0x28_f32 = v22;
        this->f0x60_8 = 1;
        return 1;
    case 15:
        this->f0x2c_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x60_8 = 1;
        return 1;
    case 16:
        v23 = *(float_u *)a3;
        if (!(v23 >= -96.3f)) {
            v24 = -96.3f;
        } else {
            v24 = f32_min_x86(v23, 0.0f);
        }
        this->f0x30_32 = as_u32(v24);
        this->f0x60_8 = 1;
        return 1;
    case 17:
        this->f0x34_32 = *(uint32_u *)a3;
        this->f0x60_8 = 1;
        return 1;
    case 18:
        v25 = *(float_u *)a3;
        if (!(v25 >= 0.0f)) {
            v26 = 0.0f;
        } else {
            v26 = f32_min_x86(v25, 2.0f);
        }
        this->f0x38_f32 = v26;
        this->f0x60_8 = 1;
        return 1;
    case 19:
        v27 = *(float_u *)a3;
        if (!(v27 >= 0.0f)) {
            v28 = 0.0f;
        } else {
            v28 = f32_min_x86(v27, 2.0f);
        }
        this->f0x3c_f32 = v28;
        this->f0x60_8 = 1;
        return 1;
    case 20:
        this->f0x40_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x60_8 = 1;
        return 1;
    case 21:
        v29 = *(float_u *)a3;
        if (!(v29 >= -96.3f)) {
            v30 = -96.3f;
        } else {
            v30 = f32_min_x86(v29, 0.0f);
        }
        this->f0x44_32 = as_u32(v30);
        this->f0x60_8 = 1;
        return 1;
    case 22:
        this->f0x48_32 = *(uint32_u *)a3;
        this->f0x60_8 = 1;
        return 1;
    case 23:
        v31 = *(float_u *)a3;
        if (!(v31 >= 0.0f)) {
            v32 = 0.0f;
        } else {
            v32 = f32_min_x86(v31, 2.0f);
        }
        this->f0x4c_f32 = v32;
        this->f0x60_8 = 1;
        return 1;
    case 24:
        v33 = *(float_u *)a3;
        if (!(v33 >= 0.0f)) {
            v34 = 0.0f;
        } else {
            v34 = f32_min_x86(v33, 2.0f);
        }
        this->f0x50_f32 = v34;
        this->f0x60_8 = 1;
        return 1;
    case 25:
        this->f0x54_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x60_8 = 1;
        return 1;
    case 26:
        this->f0x58_8 = *(uint8_t *)a3;
        this->f0x60_8 = 1;
        return 1;
    case 27:
        this->f0x59_8 = *(uint8_t *)a3;
        this->f0x60_8 = 1;
        return 1;
    case 28:
        this->f0x5a_8 = *(uint8_t *)a3;
        this->f0x60_8 = 1;
        return 1;
    case 29:
        this->f0x5b_8 = *(uint8_t *)a3;
        this->f0x60_8 = 1;
        return 1;
    case 30:
        this->f0x78_8 = *(uint8_t *)a3;
        this->f0x7b_8 = 1;
        return 1;
    case 31:
        this->f0x79_8 = *(uint8_t *)a3;
        this->f0x7b_8 = 1;
        return 1;
    case 32:
        this->f0x5c_8 = *(uint8_t *)a3;
        this->f0x60_8 = 1;
        return 1;
    case 33:
        this->f0x5d_8 = *(uint8_t *)a3;
        this->f0x60_8 = 1;
        return 1;
    case 34:
        this->f0x5e_8 = *(uint8_t *)a3;
        this->f0x60_8 = 1;
        return 1;
    case 35:
        this->f0x5f_8 = *(uint8_t *)a3;
        this->f0x60_8 = 1;
        return 1;
    case 36:
        this->f0x7a_8 = *(uint8_t *)a3;
        this->f0x7b_8 = 1;
        return 1;
    case 37:
        v35 = *(float_u *)a3;
        if (!(v35 >= 0.0f)) {
            v36 = 0.0f;
        } else {
            v36 = f32_min_x86(v35, 1.0f);
        }
        this->f0x64_f32 = v36;
        this->f0x60_8 = 1;
        return 1;
    default:
        __unreachable();
    }
}
