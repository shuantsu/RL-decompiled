/* class_141edce08::vf111 @ 0x140f64710
 * name: class_141edce08::vf111 (vtable); C name class_141edce08__vf111
 * 867 bytes, 31 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6471c class_141eda310::vf111
 *   0x140f647a6 sub_140324c10
 *   0x140f647bb sub_140f3bfa0
 *   0x140f64809 sub_140ed90c0
 *   0x140f64872 sub_14037ba50
 *   0x140f64922 sqrt (import)
 *   0x140f64957 sub_1402d7bd0
 *   0x140f64978 sub_140324c10
 *   0x140f649e5 sub_140410770
 *   0x140f64a0e (indirect)
 *   0x140f64a1f sub_1405cb2f0
 * tail calls:
 *   sub_1405cb2f0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141edce08 (slot 111, overrides class_141eda310::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141edce08 vtable_141edce08 [code]
 * interface:
 *   signature: i64@rax class_141edce08__vf111(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141edce08; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0xbd0_64, f0xbd8_32, f0xbdc_32, f0xbe0_64, f0xbe8_32, f0xbec_32, f0xbf0_32, f0xbf4_32, f0xbf8_32, f0xbfc_32, f0xc00_32, f0xc04_32, f0xc10_64, f0xc18_32, f0xc1c_64, … (20 in all) */

struct s_140f64710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64710_32) == 1364, "");

struct s_14037ba50_1; /* likely: accessed elsewhere (types.h) */

struct s_140410770_0; /* likely: accessed elsewhere (types.h) */

// 0x140f64710 class_141edce08__vf111 (867 bytes)
// likely: the result (heuristic)
uint64_t class_141edce08__vf111(struct class_141edce08 *this, uint128_t a2)
{
    struct s_140f64710_32 *v1;
    void *v2, *v14, *v35;
    int32_t v3, v5, v11, v27, v28, v29, v34;
    uint64_t v4, v8, v9, v13, v15, v16, v17, v30, v31, v32, v36, v38, v40;
    float v6, v10, v18, v19, v20, v21, v22, v23, v26;
    uint32_t v7, v33, v37, v39;
    struct s_14037ba50_1 *v12;
    double v24;
    uint128_t v25;
    struct s_140410770_0 *v41;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[16];

    class_141eda310__vf111((struct class_141eda310 *)this, a2);
    if (this->f0xc58_64 == 0) {
        return sub_1405cb2f0(this, 1);
    }
    v1 = (struct s_140f64710_32 *)this->f0x130_64;
    if (!(v1->f0x550_f32 > this->f0xbf0_f32)) {
        return (uint64_t)v1;
    }
    if (this->f0xbfc_32 != 0) {
        v2 = (void *)this + 3064;
    } else {
        v3 = this->f0xbec_32;
        this->f0xbe8_32 = 0;
        if (v3 <= -1) {
            this->f0xbec_32 = 0;
            v4 = this->f0xbe0_64;
            if (v4 != 0) {
                this->f0xbe0_64 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
        this->f0xbf8_32 = 0;
        sub_140f3bfa0(this);
        v2 = (void *)this + 3064;
    }
    if ((int32_t)this->f0xbfc_32 < (int32_t)this->f0xc04_32) {
        sub_140ed90c0(this, (void *)this + 3040, (void *)this + 3080, v2, this->f0xc4c_32, this->f0xbf4_32, this->f0xc00_32);
    }
    v5 = this->f0xc04_32;
    if ((int32_t)this->f0xbfc_32 < v5) {
        v1 = (struct s_140f64710_32 *)(uint64_t)(uint32_t)v5;
        this->f0xbfc_32 = this->f0xbfc_32 + 1;
        return (uint64_t)v1;
    }
    v6 = *(float_u *)v2 / as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0xc48_32));
    if ((int32_t)this->f0xbe8_32 >= 1) {
        sub_14037ba50((void *)this + 3024, this->f0xbe0_64);
        v7 = this->f0xbe8_32;
        if ((int32_t)(v7 - 1) >= 1) {
            v8 = 0;
            v9 = v7;
            v10 = 0.0f;
            v11 = 0;
            do {
                v12 = (struct s_14037ba50_1 *)this->f0xbe0_64;
                v13 = v8 + 12;
                v14 = (void *)v12 + v8;
                v15 = *(uint64_u *)v14;
                v16 = v13 + (uint64_t)v12;
                v17 = *(uint64_u *)v16;
                v18 = *(float_u *)(v14 + 8);
                v19 = as_f32((uint32_t)v15) - as_f32((uint32_t)v17);
                v20 = *(float_u *)(v16 + 8);
                local_78 = v15;
                v21 = as_f32((uint32_t)(v15 >> 32)) - as_f32((uint32_t)(v17 >> 32));
                v22 = v18 - v20;
                local_78 = v17;
                v23 = v21 * v21 + v19 * v19 + v22 * v22;
                v24 = (double)v23;
                if (0.0 > v24) {
                    v25 = sqrt(v12, as_u32(v18), v24, insert128(((uint128_t)(uint32_t)(v15 >> 32) << 96) | (((uint128_t)(uint32_t)(v15 >> 32) << 64) | (((uint64_t)(uint32_t)(v15 >> 32) << 32) | (uint32_t)(v15 >> 32))), as_u32(v23), 0, 32)) /* likely */;
                } else {
                    v25 = v_fsqrt64x2((uint128_t)as_u64(v24));
                }
                v26 = v10 + (float)as_f64((uint64_t)v25);
                if ((uint32_t)v11 != (uint32_t)(v9 - 1) && !(v26 >= v6)) {
                    v10 = v26;
                    goto continue_b25;
                }
                v27 = this->f0xbd8_32;
                v28 = this->f0xbdc_32;
                v29 = v27 + 1;
                this->f0xbd8_32 = v29;
                if (v29 > v28) {
                    v30 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v28, 12);
                    this->f0xbdc_32 = v30;
                    v31 = this->f0xbd0_64;
                    if (v31 != 0 || (int32_t)v30 >= 1) {
                        this->f0xbd0_64 = sub_140324c10(v31, (uint32_t)(v30 * 3) << 2, 8) /* likely */;
                    }
                }
                v32 = this->f0xbd0_64 + (int64_t)v27 * 12;
                *(uint64_u *)v32 = v17;
                *(float_u *)(v32 + 8) = v20;
                v10 = 0.0f;
            continue_b25:
                v33 = this->f0xbe8_32;
                v34 = v11 + 1;
                v8 = v13;
                v9 = v33;
                v11 = v34;
            } while (v11 < (int32_t)(v33 - 1));
        }
    }
    v35 = (void *)this->f0xc58_64;
    v36 = this->f0xc1c_64;
    v37 = this->f0xc24_32;
    v38 = this->f0xc10_64;
    v39 = this->f0xc18_32;
    v40 = *(uint64_u *)(*(uint64_u *)v35 + 752);
    v41 = (struct s_140410770_0 *)sub_140410770(local_68, (void *)this + 3024);
    local_88 = v36;
    local_80 = v37;
    local_78 = v38;
    local_70 = v39;
    ((fn_t)v40)(v35, v41, &local_78, &local_88) /* likely */;
    this->f0xc58_64 = 0;
    v1 = (struct s_140f64710_32 *)sub_1405cb2f0(this, 1);
    this->f0xbfc_32 = this->f0xbfc_32 + 1;
    return (uint64_t)v1;
}
