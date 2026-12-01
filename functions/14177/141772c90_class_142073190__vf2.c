/* class_142073190::vf2 @ 0x141772c90
 * name: class_142073190::vf2 (vtable); C name class_142073190__vf2
 * 1106 bytes, 33 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * class: class_142073190 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142073190 vtable_142073190 [code]
 * interface:
 *   signature: i8@rax class_142073190__vf2(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073190; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141772c90_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772c90_2) == 12, "");

struct s_141772c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_141772c90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772c90_32) == 32, "");

struct s_141772c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141772c90_33) == 64, "");

// 0x141772c90 class_142073190__vf2 (1106 bytes)
// likely: the result (heuristic)
int8_t class_142073190__vf2(struct class_142073190 *this, uint32_t a2, struct s_141772c90_2 *a3)
{
    struct s_141772c90_32 *v1;
    float v2, v5, v6, v7, v8, v9, v11, v18, v19, v20, v21, v23, v24, v25, v26, v27, v29, v30, v31, v32,
        v33, v35, v36, v37, v38, v39, v41, v44, v45, v46, v47, v49;
    struct s_141772c90_33 *v3;
    uint32_t v4, v10, v16, v42, v50;
    uint8_t v12;
    void *v13, *v14, *v15, *v43;
    uint64_t v17;
    double v22, v28, v34, v40, v48;

    v1 = (struct s_141772c90_32 *)this->f0x10_64;
    v2 = a3->f0x8_f32;
    v3 = (struct s_141772c90_33 *)v1->f0x18_64;
    v4 = v3->f0x34_32;
    v5 = v3->f0x28_f32;
    v6 = v3->f0x2c_f32;
    v7 = v3->f0x30_f32;
    v8 = a3->f0x0_f32;
    v9 = a3->f0x4_f32;
    if (v4 < 4) {
        v10 = 0;
        v11 = 3.4028235e38f;
        v12 = 255;
    } else {
        v13 = (void *)v3->f0x38_64;
        v14 = v13 + 20;
        v15 = v13 + 72;
        v11 = 3.4028235e38f;
        v16 = 0;
        v17 = 2;
        v12 = 255;
        do {
            v18 = *(float_u *)v14;
            v19 = *(float_u *)(v15 - 48);
            v20 = *(float_u *)(v15 - 44);
            v21 = v18 * v8 + v9 * v19 + v2 * v20;
            if (v21 >= 0.0f) {
                v22 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v21)));
                if (!(v22 > -1e-7) || v22 >= 1e-7) {
                    v23 = (v19 * v6 + v18 * v5 + v20 * v7 + *(float_u *)(v15 - 40)) * (-1.0f / v21);
                    if (!(v23 >= v11)) {
                        v11 = v23;
                        v12 = v16;
                    }
                }
            }
            v24 = *(float_u *)(v15 - 8);
            v25 = *(float_u *)(v15 - 4);
            v26 = *(float_u *)v15;
            v27 = v8 * v24 + v9 * v25 + a3->f0x8_f32 * v26;
            if (v27 >= 0.0f) {
                v28 = (double)v27;
                if (!(v28 > -1e-7) || v28 >= 1e-7) {
                    v29 = (v24 * v5 + v25 * v6 + v26 * v7 + *(float_u *)(v15 + 4)) * (-1.0f / v27);
                    if (!(v29 >= v11)) {
                        v11 = v29;
                        v12 = v17 - 1;
                    }
                }
            }
            v30 = *(float_u *)(v15 + 36);
            v31 = *(float_u *)(v15 + 40);
            v32 = *(float_u *)(v15 + 44);
            v33 = v8 * v30 + v9 * v31 + a3->f0x8_f32 * v32;
            if (v33 >= 0.0f) {
                v34 = (double)v33;
                if (!(v34 > -1e-7) || v34 >= 1e-7) {
                    v35 = (v30 * v5 + v31 * v6 + v32 * v7 + *(float_u *)(v15 + 48)) * (-1.0f / v33);
                    if (!(v35 >= v11)) {
                        v11 = v35;
                        v12 = v17;
                    }
                }
            }
            v36 = *(float_u *)(v15 + 80);
            v37 = *(float_u *)(v15 + 84);
            v38 = *(float_u *)(v15 + 88);
            v39 = v36 * v8 + v9 * v37 + a3->f0x8_f32 * v38;
            if (!(v39 >= 0.0f)) goto continue_b22;
            v40 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v39)));
            if (v40 > -1e-7 && !(v40 >= 1e-7)) goto continue_b22;
            v41 = (v37 * v6 + v36 * v5 + v38 * v7 + *(float_u *)(v15 + 92)) * (-1.0f / v39);
            if (!(v41 >= v11)) {
                v11 = v41;
                v12 = v17 + 1;
            }
        continue_b22:
            v42 = v16 + 4;
            v14 = v14 + 176;
            v15 = v15 + 176;
            v16 = v42;
            v17 = (uint32_t)v17 + 4;
        } while (v16 < v4 - 3);
        v10 = v42;
    }
    if (v10 >= v4) {
        *(uint8_t *)(a2 + v1->f0x10_64) = v12;
        return 1;
    }
    v43 = (void *)(v3->f0x38_64 + 28 + (uint64_t)v10 * 44);
    do {
        v44 = *(float_u *)(v43 - 8);
        v45 = *(float_u *)(v43 - 4);
        v46 = *(float_u *)v43;
        v47 = v8 * v44 + v9 * v45 + v2 * v46;
        if (!(v47 >= 0.0f)) goto continue_b31;
        v48 = (double)v47;
        if (v48 > -1e-7 && !(v48 >= 1e-7)) goto continue_b31;
        v49 = (v44 * v5 + v45 * v6 + v46 * v7 + *(float_u *)(v43 + 4)) * (-1.0f / v47);
        if (!(v49 >= v11)) {
            v11 = v49;
            v12 = v10;
        }
    continue_b31:
        v50 = v10 + 1;
        v43 = v43 + 44;
        v10 = v50;
    } while (v10 < v4);
    *(uint8_t *)(a2 + v1->f0x10_64) = v12;
    return 1;
}
