/* class_141eaebc0::vf213 @ 0x140ec37c0
 * name: class_141eaebc0::vf213 (vtable); C name class_141eaebc0__vf213
 * 1120 bytes, 36 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec3921 sub_14036f8c0
 *   0x140ec398d sqrt (import)
 *   0x140ec39cf (indirect)
 *   0x140ec39f1 sub_140f41750
 *   0x140ec3a1a sub_140f06570
 *   0x140ec3ab6 sub_140ebc2c0
 *   0x140ec3aed sub_140f06570
 *   0x140ec3bc7 sub_140ebc2c0
 *   0x140ec3be3 sub_140ee5ad0
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141eaebc0 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 213 of 0x141eaebc0 vtable_141eaebc0 [code]
 * interface:
 *   signature: void class_141eaebc0__vf213(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, r9, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eaebc0; /* likely: a class, its layout is in types.h; fields used here: f0xcb_8, f0x27c_8, f0x288_64, f0x320_32, f0x3d0_64, f0x3f8_32, f0x3fc_32, f0x400_32, f0x408_8, f0x48c_32, f0x4e0_64, f0x4fc_32 */

struct s_140ec37c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1520];
            union { uint32_t f0x5f0_32; float f0x5f0_f32; };
            union { uint32_t f0x5f4_32; float f0x5f4_f32; };
            union { uint32_t f0x5f8_32; float f0x5f8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1520];
            uint64_t f0x5f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec37c0_32) == 1532, "");

struct s_140ec37c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1512];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
    uint8_t _pad_0x5fc[692];
    uint64_t f0x8b0_64; /* struct s_140f41750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec37c0_33) == 2232, "");

struct s_140f41750_0; /* likely: accessed elsewhere (types.h) */

struct s_140f06570_2; /* likely: accessed elsewhere (types.h) */

// 0x140ec37c0 class_141eaebc0__vf213 (1120 bytes)
// likely: that there is no result (heuristic)
void class_141eaebc0__vf213(struct class_141eaebc0 *this, uint128_t a2)
{
    struct s_140ec37c0_32 *v1, *v25;
    struct s_140ec37c0_33 *v2, *v14, *v21, *v23, *v30, *v35;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v26, v27, v28, v31, v34, v36, v37,
        v38, v39, v40, v41, v42;
    uint8_t v12;
    uint128_t v13, v19, v20;
    struct s_140f41750_0 *v22;
    struct s_140f06570_2 *v24, *v32;
    uint64_t v29, v33;
    uint8_t local_98[8];
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140ec37c0_32 *)this->f0x3d0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140ec37c0_33 *)this->f0x288_64;
    v3 = v1->f0x5f8_f32;
    v4 = v2->f0x5f8_f32 - v3;
    v5 = v1->f0x5f4_f32;
    v6 = v2->f0x5f4_f32 - v5;
    v7 = v1->f0x5f0_f32;
    v8 = v2->f0x5f0_f32 - v7;
    v9 = v8 * v8 + v6 * v6 + v4 * v4;
    if (f32_unordered(v9, 1.0f) || f32_lessgreater(v9, 1.0f)) {
        if (!(1e-8f > v9)) {
            v10 = 1.0f / f32_sqrt(v9);
            v4 = v10 * v4;
            v6 = v10 * v6;
            v8 = v8 * v10;
        } else {
            v4 = 0.0f;
            v6 = 0.0f;
            v8 = 0.0f;
        }
    }
    v11 = this->f0x48c_f32;
    v12 = this->f0x27c_8;
    if (v12 == 0) {
        shadow_0 = 0;
        v13 = sub_14036f8c0((void *)this + 1040, a2, &shadow_0, 0);
        if ((this->f0x408_8 & 2) == 0) {
            v14 = (struct s_140ec37c0_33 *)this->f0x288_64;
            v15 = v14->f0x5f8_f32 - (v4 * v11 + v3);
            v16 = v14->f0x5f4_f32 - (v6 * v11 + v5);
            v17 = v14->f0x5f0_f32 - (v8 * v11 + v7);
            v18 = v17 * v17 + v16 * v16 + v15 * v15;
            v19 = v_fconvert32to64x2((uint64_t)as_u32(v18));
            if (0.0 > as_f64((uint64_t)v19)) {
                v20 = sqrt(v19, v19, v18, 0) /* likely */;
            } else {
                v20 = v_fsqrt64x2(v19);
            }
            if (!(as_f32((uint32_t)v13) >= (float)as_f64((uint64_t)v20))) {
                if (!(as_f32((uint32_t)v13) > this->f0x400_f32)) {
                    return;
                }
                if (this->f0xcb_8 == 3) {
                    sub_140ee5ad0(this);
                    return;
                }
                return;
            }
        }
        this->f0x4fc_32 = a2;
        v21 = (struct s_140ec37c0_33 *)this->f0x288_64;
        if ((uint32_t)VCALL(v21, 263)(v21) /* likely */ != 0) {
            v22 = *(ptr_u *)(this->f0x288_64 + 2224);
            if (v22 != NULL) {
                sub_140f41750(v22, 1);
            }
        }
        v23 = (struct s_140ec37c0_33 *)this->f0x288_64;
        local_88 = 0;
        local_80 = 0;
        v24 = (struct s_140f06570_2 *)this->f0x4e0_64;
        if (v24 == NULL) {
            v25 = (struct s_140ec37c0_32 *)this->f0x3d0_64;
            if (v25 == NULL) {
                v26 = 0.0f;
                v27 = 0.0f;
                v28 = 0.0f;
            } else {
                v29 = v25->f0x5f0_64;
                v28 = v25->f0x5f8_f32;
                *(uint64_u *)local_98 = v29;
                v26 = as_f32((uint32_t)v29);
                v27 = as_f32((uint32_t)(v29 >> 32));
            }
        } else {
            sub_140f06570(this, local_98, v24);
            v26 = *(float_u *)local_98;
            v27 = *(float_u *)&local_98[4];
            v28 = as_f32(local_90);
        }
        v30 = (struct s_140ec37c0_33 *)this->f0x288_64;
        v31 = this->f0x3f8_f32;
        *(float_u *)local_98 = (v26 - v30->f0x5f0_f32) * v31;
        *(float_u *)&local_98[4] = (v27 - v30->f0x5f4_f32) * v31;
        local_90 = as_u32((v28 - v30->f0x5f8_f32) * v31);
        sub_140ebc2c0(v23, local_98, 1);
        this->f0x27c_8 = 1;
        return;
    }
    if (v12 != 1) {
        return;
    }
    local_88 = 0;
    local_80 = 0;
    v32 = (struct s_140f06570_2 *)this->f0x4e0_64;
    if (v32 == NULL) {
        v33 = v1->f0x5f0_64;
        local_90 = v1->f0x5f8_32;
        *(uint64_u *)local_98 = v33;
        v34 = as_f32((uint32_t)v33);
    } else {
        sub_140f06570(this, local_98, v32);
        v34 = *(float_u *)local_98;
    }
    v35 = (struct s_140ec37c0_33 *)this->f0x288_64;
    v36 = as_f32(local_90) - v35->f0x5f8_f32;
    v37 = *(float_u *)&local_98[4] - v35->f0x5f4_f32;
    v38 = v34 - v35->f0x5f0_f32;
    v39 = v38 * v38 + v37 * v37 + v36 * v36;
    if (f32_unordered(v39, 1.0f) || f32_lessgreater(v39, 1.0f)) {
        if (!(1e-8f > v39)) {
            v40 = 1.0f / f32_sqrt(v39);
            v41 = v38 * v40;
            v37 = v37 * v40;
            v36 = v36 * v40;
        } else {
            v41 = 0.0f;
            v37 = 0.0f;
            v36 = 0.0f;
        }
    } else {
        v41 = v38;
    }
    v42 = this->f0x3fc_f32;
    *(float_u *)local_98 = v42 * v41;
    *(float_u *)&local_98[4] = v37 * v42;
    local_90 = as_u32(v36 * v42);
    sub_140ebc2c0(v2, local_98, 2);
    if (!(as_f32((uint32_t)a2) - this->f0x4fc_f32 >= this->f0x320_f32)) {
        return;
    }
    sub_140ee5ad0(this);
    return;
}
