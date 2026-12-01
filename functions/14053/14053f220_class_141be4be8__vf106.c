/* class_141be4be8::vf106 @ 0x14053f220
 * name: class_141be4be8::vf106 (vtable); C name class_141be4be8__vf106
 * 1479 bytes, 55 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053f6ca sqrt (import)
 *   0x14053f756 sub_140372d00
 * structure: 34 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * class: class_141be4be8 (slot 106, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 106 of 0x141be4be8 vtable_141be4be8 [code]
 * interface:
 *   signature: i32@rax class_141be4be8__vf106(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053f220_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f220_3) == 12, "");

struct s_14053f220_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f220_2) == 12, "");

struct s_14053f220_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint32_t f0x24_32;
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64; /* struct class_737 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[4];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f220_1) == 72, "");

struct class_141be4be8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x100_32, f0x104_32, f0x108_32, f0x258_32, f0x25c_32 */

struct s_14053f220_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f220_32) == 12, "");

// 0x14053f220 class_141be4be8__vf106 (1479 bytes)
// likely: the result (heuristic)
int32_t class_141be4be8__vf106(struct class_141be4be8 *this, struct s_14053f220_1 *a2, struct s_14053f220_2 *a3, struct s_14053f220_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v47;
    struct s_14053f220_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v48, v53, v54, v55, v56, v57, v58;
    bool v18;
    uint64_t v46;
    uint128_t v49, v50, v51;
    double v52;
    uint32_t local_c8;
    uint32_t local_c4;

    v1 = a6;
    v2 = (struct s_14053f220_32 *)a5;
    a2->f0x28_32 = 0x3f800000;
    a2->f0x1c_64 = 0;
    a2->f0x24_32 = 0x3f800000;
    if (this->f0x90_64 == 0) {
        return 1;
    }
    v3 = this->f0x25c_f32;
    v4 = this->f0x100_f32;
    v5 = a4->f0x0_f32;
    v6 = v3 + v2->f0x0_f32;
    v7 = v3 + v2->f0x4_f32;
    v8 = this->f0x258_f32 + v2->f0x8_f32;
    v9 = this->f0x104_f32;
    v10 = this->f0x108_f32;
    v11 = v4 + v6;
    local_c8 = as_u32(v6);
    if (v5 > v11) {
        if (a3->f0x0_f32 > v11) {
            return 1;
        }
    }
    v12 = v4 - v6;
    if (v12 > v5 && v12 > a3->f0x0_f32) {
        return 1;
    }
    v13 = a4->f0x4_f32;
    v14 = v9 + v7;
    if (v13 > v14) {
        if (a3->f0x4_f32 > v14) {
            return 1;
        }
    }
    v15 = v9 - v7;
    if (v15 > v13 && v15 > a3->f0x4_f32) {
        return 1;
    }
    v16 = a4->f0x8_f32;
    v17 = v10 + v8;
    v18 = !(v16 > v17);
    if (!v18) {
        if (a3->f0x8_f32 > v17) {
            return 1;
        }
    }
    v19 = v10 - v8;
    if (v19 > v16 && v19 > a3->f0x8_f32) {
        return 1;
    }
    if (!v18) {
        v20 = a3->f0x8_f32;
        if (v17 > v20) {
            v21 = (v17 - v16) / (v20 - v16);
            if (!(v21 > 0.0f)) {
                v22 = 0.0f;
                v23 = 1.0f;
                goto L_b20;
            }
            a2->f0x1c_64 = 0;
            a2->f0x24_32 = 0x3f800000;
            v22 = f32_max_x86(0.0f, v21);
            v23 = 1.0f;
            goto L_b20;
        }
    }
    if (!(v17 > v16)) {
        v22 = 0.0f;
        v23 = 1.0f;
    } else {
        v24 = a3->f0x8_f32;
        if (!(v24 > v17)) {
            v22 = 0.0f;
            v23 = 1.0f;
        } else {
            v22 = 0.0f;
            v23 = f32_min_x86(1.0f, (v17 - v16) / (v24 - v16));
        }
    }
L_b20:
    v25 = a4->f0x8_f32;
    if (v19 > v25) {
        v26 = a3->f0x8_f32;
        if (v26 > v19) {
            v27 = (v19 - v25) / (v26 - v25);
            if (!(v27 > v22)) goto L_b27;
            a2->f0x1c_64 = 0;
            a2->f0x24_32 = 0xbf800000;
            v22 = f32_max_x86(v22, v27);
            goto L_b27;
        }
    }
    if (v25 > v19) {
        v28 = a3->f0x8_f32;
        if (v19 > v28) {
            v23 = f32_min_x86(v23, (v19 - v25) / (v28 - v25));
        }
    }
L_b27:
    if (v22 >= v23) {
        return 1;
    }
    v29 = a4->f0x4_f32;
    v30 = a4->f0x0_f32;
    v31 = v29 - v9;
    v32 = a3->f0x4_f32;
    v33 = a3->f0x0_f32 - v30;
    local_c4 = as_u32(v29);
    v34 = v32 - v29;
    v35 = v30 - v4;
    v36 = v34 * v34 + v33 * v33;
    v37 = v31 * v34 + v35 * v33;
    v38 = v37 + v37;
    v39 = v31 * v31 + v35 * v35 - v6 * v6;
    v40 = v38 * v38 - v36 * 4.0f * v39;
    if (1.0f > v39) {
        v41 = a4->f0x8_f32;
        if (v41 > v19 && v17 > v41) {
            if (!(-0.1f > (a3->f0x8_f32 - v41) * 0.0f * (v41 - v10) + v37)) {
                return 1;
            }
            a2->f0x28_32 = 0;
            a2->f0x10_64 = a4->f0x0_64;
            a2->f0x18_32 = a4->f0x8_32;
            v42 = a4->f0x0_f32 - v4;
            v43 = a4->f0x4_f32 - v9;
            v44 = (a4->f0x8_f32 - v10) * 0.0f;
            v45 = v43 * v43 + v42 * v42 + v44 * v44;
            if (f32_unordered(v45, 1.0f) || f32_lessgreater(v45, 1.0f)) {
                if (1e-8f > v45) {
                    v46 = 0;
                    v47 = 0;
                    goto L_b38;
                }
                v48 = 1.0f / f32_sqrt(v45);
                v49 = (uint128_t)as_u32(v42 * v48);
                v44 = v44 * v48;
                v50 = (uint128_t)as_u32(v43 * v48);
            } else {
                v49 = (uint128_t)as_u32(v42);
                v50 = (uint128_t)as_u32(v43);
            }
            v46 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
            v47 = as_u32(v44);
        L_b38:
            a2->f0x1c_64 = v46;
            a2->f0x24_32 = v47;
            a2->f0x8_64 = this->f0x90_64;
            a2->f0x40_64 = (uint64_t)this;
            a2->f0x30_64 = 0;
            return 0;
        }
    }
    if (0.0f > v40) {
        return 1;
    }
    if (!(9.999999e-9f > v36)) {
        v51 = v_fconvert32to64x2((uint64_t)as_u32(v40));
        if (0.0 > as_f64((uint64_t)v51)) {
            v52 = as_f64((uint64_t)sqrt(v51, v51, v19, v17) /* likely */);
        } else {
            v52 = as_f64((uint64_t)v_fsqrt64x2(v51));
        }
        v53 = (float)v52;
        v54 = as_f32((uint32_t)v_fconvert64to32x2(insert128(0x3fe0000000000000, as_u64(0.5 / as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v36)))), 0, 64)));
        v55 = as_f32(as_u32(v53 + v38) ^ 0x80000000) * v54;
        if (v55 > v22) {
            a2->f0x1c_f32 = v33 * v55 + a4->f0x0_f32 - v4;
            a2->f0x20_f32 = v34 * v55 + v29 - v9;
            a2->f0x24_32 = 0;
            sub_140372d00((void *)a2 + 28, 1e-8f);
            v22 = v55;
        }
        if (v22 >= f32_min_x86(v23, (v53 - v38) * v54)) {
            return 1;
        }
    } else if (v39 > 0.0f) {
        return 1;
    }
    if ((v1 & 0x80000) == 0) {
        v22 = v22 - 0.001f;
    }
    if (0.0f > v22) {
        v56 = 0.0f;
    } else {
        v56 = f32_min_x86(v22, 1.0f);
    }
    a2->f0x28_f32 = v56;
    v57 = (a3->f0x4_f32 - a4->f0x4_f32) * v56 + a4->f0x4_f32;
    v58 = (a3->f0x8_f32 - a4->f0x8_f32) * v56 + a4->f0x8_f32;
    a2->f0x10_f32 = (a3->f0x0_f32 - a4->f0x0_f32) * v56 + a4->f0x0_f32;
    a2->f0x14_f32 = v57;
    a2->f0x18_f32 = v58;
    a2->f0x8_64 = this->f0x90_64;
    a2->f0x40_64 = (uint64_t)this;
    return 0;
}
