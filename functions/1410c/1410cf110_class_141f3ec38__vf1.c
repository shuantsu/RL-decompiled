/* class_141f3ec38::vf1 @ 0x1410cf110
 * name: class_141f3ec38::vf1 (vtable); C name class_141f3ec38__vf1
 * 962 bytes, 51 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cf484 powf (import)
 * structure: 24 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * class: class_141f3ec38 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f3ec38 vtable_141f3ec38 [code]
 * interface:
 *   signature: i32@rax class_141f3ec38__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3ec38; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_8, f0x94_32, f0x98_32 */

// 0x1410cf110 class_141f3ec38__vf1 (962 bytes)
// likely: the result (heuristic)
int32_t class_141f3ec38__vf1(struct class_141f3ec38 *this, int16_t a2, void *a3)
{
    uint32_t v1, v2, v4, v13, v14, v15, v22;
    uint64_t v3, v16;
    float v5, v6, v7, v8, v9, v10, v11, v12, v18, v19, v26, v28;
    void *v17, *v20, *v21, *v23, *v24, *v25, *v27, *v29, *v30, *v31, *v32;

    v1 = a2;
    if (a3 == NULL) {
        return 31;
    }
    if (a2 > 59) {
        v2 = v1 - 60;
        if (v2 > 5) {
            return 31;
        }
        v3 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v2 << 2) + 5386335444) + 0x140000000;
        switch ((int64_t)(int32_t)v2) {
        case 0:
            v4 = f32_to_i64_trunc(*(float_u *)a3);
            this->f0x90_8 = 1;
            this->f0x80_32 = v4;
            return 1;
        case 1:
            v5 = *(float_u *)a3;
            if (!(v5 >= 0.0f)) {
                v6 = 0.0f;
            } else {
                v6 = f32_min_x86(v5, 100.0f);
            }
            this->f0x84_f32 = v6;
            this->f0x90_8 = 1;
            return 1;
        case 2:
            v7 = *(float_u *)a3;
            if (!(v7 >= 0.0f)) {
                v8 = 0.0f;
            } else {
                v8 = f32_min_x86(v7, 100.0f);
            }
            this->f0x88_f32 = v8;
            this->f0x90_8 = 1;
            return 1;
        case 3:
            v9 = *(float_u *)a3;
            if (!(v9 >= 0.0f)) {
                v10 = 0.0f;
            } else {
                v10 = f32_min_x86(v9, 100.0f);
            }
            this->f0x8c_f32 = v10;
            this->f0x90_8 = 1;
            return 1;
        case 4:
            this->f0x94_32 = (uint32_t)powf(v3, 0x140000000, a3) /* likely */;
            return 1;
        case 5:
            v11 = *(float_u *)a3;
            if (!(v11 >= 0.0f)) {
                v12 = 0.0f;
            } else {
                v12 = f32_min_x86(v11, 100.0f);
            }
            this->f0x98_f32 = v12;
            return 1;
        default:
            __unreachable();
        }
    } else {
        v13 = a2 / 10;
        v14 = v13 * 10;
        v15 = v1 - v14;
        if (a2 < 0) {
            return 31;
        }
        if (a2 > 29) {
            v16 = (uint32_t)((int32_t)(v1 - 30) / 10);
            if (v1 == v14) {
                v17 = (void *)this + v16 * 20;
                *(uint32_u *)(v17 + 68) = f32_to_i64_trunc(*(float_u *)a3);
                *(uint8_t *)(v17 + 85) = 1;
                return 1;
            }
            if (v15 == 1) {
                v18 = *(float_u *)a3;
                if (!(v18 >= -48.0f)) {
                    v19 = -48.0f;
                } else {
                    v19 = f32_min_x86(v18, 48.0f);
                }
                v20 = (void *)this + v16 * 20;
                *(float_u *)(v20 + 72) = v19;
                *(uint8_t *)(v20 + 85) = 1;
                return 1;
            }
            if (v15 == 2) {
                v21 = (void *)this + v16 * 20;
                *(uint32_u *)(v21 + 76) = *(uint32_u *)a3;
                *(uint8_t *)(v21 + 85) = 1;
                return 1;
            }
            v22 = v15 - 3;
            if (v15 == 3) {
                *(uint32_u *)((void *)this + (v16 + 4) * 20) = *(uint32_u *)a3;
                *(uint8_t *)((void *)this + v16 * 20 + 85) = 1;
                return 1;
            }
            if (v15 == 4) {
                if (!f32_lessgreater(0.0f, *(float_u *)a3)) {
                    v23 = (void *)this + v16 * 20;
                    *(uint8_t *)(v23 + 84) = 0;
                    *(uint8_t *)(v23 + 85) = 1;
                    return 1;
                }
                v24 = (void *)this + v16 * 20;
                *(uint8_t *)(v24 + 84) = v22;
                *(uint8_t *)(v24 + 85) = v22;
                return v22;
            }
        } else {
            if (v1 == v14) {
                v25 = (void *)this + (uint64_t)v13 * 20;
                *(uint32_u *)(v25 + 8) = f32_to_i64_trunc(*(float_u *)a3);
                *(uint8_t *)(v25 + 25) = 1;
                return 1;
            }
            if (v15 == 1) {
                v26 = *(float_u *)a3;
                v27 = (void *)this + (uint64_t)v13 * 20;
                if (!(v26 >= -48.0f)) {
                    v28 = -48.0f;
                } else {
                    v28 = f32_min_x86(v26, 48.0f);
                }
                *(float_u *)(v27 + 12) = v28;
                *(uint8_t *)(v27 + 25) = 1;
                return 1;
            }
            if (v15 == 2) {
                v29 = (void *)this + (uint64_t)v13 * 20;
                *(uint32_u *)(v29 + 16) = *(uint32_u *)a3;
                *(uint8_t *)(v29 + 25) = 1;
                return 1;
            }
            if (v15 == 3) {
                v30 = (void *)this + (uint64_t)v13 * 20;
                *(uint32_u *)(v30 + 20) = *(uint32_u *)a3;
                *(uint8_t *)(v30 + 25) = 1;
                return 1;
            }
            if (v15 == 4) {
                if (!f32_lessgreater(0.0f, *(float_u *)a3)) {
                    v31 = (void *)this + (uint64_t)v13 * 20;
                    *(uint8_t *)(v31 + 24) = 0;
                    *(uint8_t *)(v31 + 25) = 1;
                    return 1;
                }
                v32 = (void *)this + (uint64_t)v13 * 20;
                *(uint8_t *)(v32 + 24) = v15 - 3;
                *(uint8_t *)(v32 + 25) = 1;
                return 1;
            }
        }
    }
    return 31;
}
