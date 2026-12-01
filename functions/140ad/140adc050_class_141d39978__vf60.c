/* class_141d39978::vf60 @ 0x140adc050
 * name: class_141d39978::vf60 (vtable); C name class_141d39978__vf60
 * 1212 bytes, 37 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adc0c2 sub_1402f0540
 *   0x140adc182 sqrt (import)
 *   0x140adc1b9 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141d39978 (slot 60, introduced)
 * vtable slots:
 *   slot 60 of 0x141d39978 vtable_141d39978 [code]
 * interface:
 *   signature: i32@rax class_141d39978__vf60(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read rdx, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x124_32, f0x134_32, f0x1c0_32, f0x1d0_64, f0x1f0_64, f0x218_64, f0x220_64, f0x238_64, f0x288_64, f0x2b8_64 */

struct s_140adc050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[15];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[44];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[3];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adc050_32) == 180, "");

struct s_140adc050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adc050_33) == 140, "");

// 0x140adc050 class_141d39978__vf60 (1212 bytes)
// likely: the result (heuristic)
int32_t class_141d39978__vf60(struct class_141d39978 *this, float a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v11;
    struct s_140adc050_32 *v2, *v20, *v47;
    uint64_t v3, v8, v10, v12, v23, v25, v29, v30, v33, v40, v41;
    float v4, v5, v9, v13, v14, v15, v16, v17, v21, v22, v26, v27, v28, v31, v32, v34, v35, v36, v37,
        v38, v39, v42, v43, v44, v45, v46, v49, v50;
    uint32_t v6, v24, v52;
    uint128_t v18;
    double v19;
    struct s_140adc050_33 *v48;
    int32_t v51;

    v1 = (void *)a5;
    v2 = (struct s_140adc050_32 *)this->f0x220_64;
    v3 = a3;
    if (v2 == NULL) {
        return v2->f0x70_32 & 1;
    }
    if ((v2->f0x60_8 & 0x40) == 0) {
        return v2->f0x70_32 & 1;
    }
    v4 = v2->f0x78_f32;
    v5 = as_f32((uint32_t)sub_1402f0540((void *)v2 + 128, this->f0x134_32, this->f0x10_64, 0)) / v4;
    if (!(v5 >= 0.0f)) {
        *(uint32_u *)a4 = 0;
        *(uint32_u *)v1 = 0;
        v6 = 0;
    } else {
        v7 = (void *)this->f0x238_64;
        v8 = v3 << 2;
        v9 = *(float_u *)(this->f0x1f0_64 + v8);
        v10 = v3 * 12;
        v11 = v7 + v10;
        v12 = this->f0x288_64 + v10;
        v13 = *(float_u *)v11 - *(float_u *)v12;
        v14 = *(float_u *)(v11 + 4) - *(float_u *)(v12 + 4);
        v15 = *(float_u *)(v11 + 8) - *(float_u *)(v12 + 8);
        v16 = v15 * v15;
        v17 = v14 * v14 + v13 * v13 + v16;
        v18 = v_fconvert32to64x2((uint64_t)as_u32(v17));
        if (0.0 > as_f64((uint64_t)v18)) {
            v19 = as_f64((uint64_t)sqrt(v7, v16, v17) /* likely */);
        } else {
            v19 = as_f64((uint64_t)v_fsqrt64x2(v18));
        }
        v20 = (struct s_140adc050_32 *)this->f0x220_64;
        v21 = (float)v19;
        v22 = v20->f0xb0_f32;
        if ((v22 > 0.0f && v21 > v22) || v21 > 524288.0f) {
            *(uint32_u *)this->vt->vf19(this, v20) /* likely */ = 0;
            v23 = this->f0x238_64 + v10;
            v24 = *(uint32_u *)(v23 + 8);
            v25 = this->f0x288_64 + v10;
            *(uint64_u *)v25 = *(uint64_u *)v23;
            *(uint32_u *)(v25 + 8) = v24;
            v21 = 0.0f;
        }
        if (!(*(float_u *)(this->f0x218_64 + 136) > 0.0f)) {
            v26 = 0.0f;
        } else {
            v27 = this->f0x1c0_f32;
            if (this->f0x124_32 == 0) {
                v28 = 1.0f / v27;
                v29 = this->f0x238_64 + v10;
                v30 = this->f0x288_64 + v10;
                v31 = *(float_u *)(v29 + 8) - *(float_u *)(v30 + 8);
                v32 = (*(float_u *)(v29 + 4) - *(float_u *)(v30 + 4)) * v28;
                v33 = this->f0x2b8_64 + v10;
                *(float_u *)v33 = (*(float_u *)v29 - *(float_u *)v30) * v28;
                *(float_u *)(v33 + 4) = v32;
                *(float_u *)(v33 + 8) = v31 * v28;
            }
            v34 = 1.0f / (v27 - *(float_u *)(this->f0x1d0_64 + v8));
            v35 = v14 * v34;
            v36 = v15 * v34;
            v37 = v13 * v34;
            v38 = v35 * v35 + v37 * v37 + v36 * v36;
            if (v38 > 1e-8f) {
                v39 = 1.0f / f32_sqrt(v38);
                v35 = v39 * v35;
                v36 = v39 * v36;
                v37 = v39 * v37;
            }
            v40 = this->f0x2b8_64 + v10;
            v41 = *(uint64_u *)v40;
            v42 = *(float_u *)(v40 + 8);
            v43 = as_f32((uint32_t)(v41 >> 32)) * as_f32((uint32_t)(v41 >> 32)) + as_f32((uint32_t)v41) * as_f32((uint32_t)v41) + v42 * v42;
            if (!(v43 > 1e-8f)) {
                v44 = as_f32((uint32_t)(v41 >> 32));
                v45 = as_f32((uint32_t)v41);
            } else {
                v46 = 1.0f / f32_sqrt(v43);
                v44 = as_f32((uint32_t)(v41 >> 32)) * v46;
                v42 = v42 * v46;
                v45 = as_f32((uint32_t)v41) * v46;
            }
            v26 = (v35 * v44 + v37 * v45 + v36 * v42 - 1.0f) * -0.5f;
        }
        if (!(v21 > 0.0f)) {
            *(uint32_u *)a4 = 0;
            *(uint32_u *)v1 = 0;
            v6 = 0;
        } else {
            v47 = (struct s_140adc050_32 *)this->f0x220_64;
            v48 = (struct s_140adc050_33 *)this->f0x218_64;
            v49 = v21 + v9;
            v6 = v21 > v47->f0xac_f32 * v47->f0x78_f32;
            v50 = v26 * v48->f0x88_f32 + v49 * v5;
            if ((v48->f0x80_8 & 0x20) == 0 || this->f0x124_32 != 0 || !(1.0f > v50)) {
                v51 = (int32_t)f32_to_i32_nearest(v50 + v50 - 0.5f) >> 1;
                *(uint32_u *)a4 = v51;
                if (v51 < 0 || v51 >= 2147483647) {
                    *(uint32_u *)a4 = 0;
                    v52 = 0;
                } else {
                    v52 = v51;
                }
            } else {
                *(uint32_u *)a4 = 1;
                v52 = 1;
            }
            *(float_u *)v1 = as_f32((uint32_t)v_sitof32x4((uint128_t)v52)) / a2;
            *(float_u *)(this->f0x1f0_64 + v8) = f32_max_x86(0.0f, v49 - as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)a4)) * *(float_u *)(this->f0x220_64 + 120));
        }
    }
    v2 = (struct s_140adc050_32 *)this->f0x220_64;
    if ((v2->f0xa8_8 & 1) != 0) {
        return (uint32_t)(v6 != 1);
    }
    return v2->f0x70_32 & 1;
}
