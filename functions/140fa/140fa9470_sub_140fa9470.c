/* sub_140fa9470 @ 0x140fa9470
 * 1111 bytes, 46 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140fa9470(i32 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa9470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa9470_32) == 132, "");

struct s_140fa9470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa9470_33) == 132, "");

struct s_140fa9470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa9470_34) == 132, "");

struct s_140fa9470_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa9470_35) == 132, "");

struct s_140fa9470_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa9470_36) == 132, "");

// 0x140fa9470 sub_140fa9470 (1111 bytes)
// likely: the result (heuristic)
float sub_140fa9470(uint32_t a1, float a2, uint128_t a3, void *a4, uint64_t a5)
{
    float v1, v2, v3, v5, v6, v15, v16, v17, v18, v21, v22, v23, v24, v27, v28, v29, v30, v32, v33, v34,
        v35, v36, v42, v43, v44, v45, v46;
    void *v4, *v11, *v12, *v20, *v26, *v37, *v38, *v39;
    uint64_t v7, v13, v40;
    uint32_t v8, v9, v10;
    struct s_140fa9470_32 *v14;
    struct s_140fa9470_33 *v19;
    struct s_140fa9470_34 *v25;
    struct s_140fa9470_35 *v31;
    struct s_140fa9470_36 *v41;

    if (a2 >= 0.0f) {
        v1 = f32_min_x86(a2, 100.0f);
    } else {
        v1 = 0.0f;
    }
    v2 = 1.0f / (((v1 * 9.302722e-7f - 0.00017546544f) * v1 - 0.0011517591f) * v1 + 0.9843052f);
    if (as_f32((uint32_t)a3) >= 0.0f) {
        v3 = f32_min_x86(as_f32((uint32_t)a3), 100.0f);
    } else {
        v3 = 0.0f;
    }
    v4 = (void *)a5;
    v5 = v3 * 1.3191276e-10f * v3;
    v6 = 1.0f / f32_min_x86((0.0031678583f - v5) * v3 + 0.98224795f, 1.0f);
    if (a1 < 4) {
        if (a1 == 0) {
            return v5;
        }
        v7 = 0;
        v8 = 0;
    } else {
        v9 = ((a1 - 4) >> 2) + 1;
        v10 = v9 << 2;
        v11 = a4 + 16;
        v12 = v4 + 8;
        v13 = v9;
        do {
            v14 = *(ptr_u *)(v11 - 16);
            v15 = v14->f0x7c_f32;
            if (v15 >= 0.0f) {
                v16 = f32_min_x86(v15, 100.0f);
            } else {
                v16 = 0.0f;
            }
            v17 = v14->f0x80_f32;
            if (v17 >= 0.0f) {
                v18 = f32_min_x86(v17, 100.0f);
            } else {
                v18 = 0.0f;
            }
            v19 = *(ptr_u *)(v11 - 8);
            v20 = v12 - 8;
            *(float_u *)v20 = f32_min_x86((0.0031678583f - v18 * 1.3191276e-10f * v18) * v18 + 0.98224795f, 1.0f) * *(float_u *)v20 * ((((v16 * 9.302722e-7f - 0.00017546544f) * v16 - 0.0011517591f) * v16 + 0.9843052f) * v2 * v6);
            v21 = v19->f0x7c_f32;
            if (v21 >= 0.0f) {
                v22 = f32_min_x86(v21, 100.0f);
            } else {
                v22 = 0.0f;
            }
            v23 = v19->f0x80_f32;
            if (v23 >= 0.0f) {
                v24 = f32_min_x86(v23, 100.0f);
            } else {
                v24 = 0.0f;
            }
            v25 = *(ptr_u *)v11;
            v26 = v12 - 4;
            *(float_u *)v26 = f32_min_x86((0.0031678583f - v24 * 1.3191276e-10f * v24) * v24 + 0.98224795f, 1.0f) * *(float_u *)v26 * ((((v22 * 9.302722e-7f - 0.00017546544f) * v22 - 0.0011517591f) * v22 + 0.9843052f) * v2 * v6);
            v27 = v25->f0x7c_f32;
            if (v27 >= 0.0f) {
                v28 = f32_min_x86(v27, 100.0f);
            } else {
                v28 = 0.0f;
            }
            v29 = v25->f0x80_f32;
            if (v29 >= 0.0f) {
                v30 = f32_min_x86(v29, 100.0f);
            } else {
                v30 = 0.0f;
            }
            v31 = *(ptr_u *)(v11 + 8);
            *(float_u *)v12 = f32_min_x86((0.0031678583f - v30 * 1.3191276e-10f * v30) * v30 + 0.98224795f, 1.0f) * *(float_u *)v12 * ((((v28 * 9.302722e-7f - 0.00017546544f) * v28 - 0.0011517591f) * v28 + 0.9843052f) * v2 * v6);
            v32 = v31->f0x7c_f32;
            if (v32 >= 0.0f) {
                v33 = f32_min_x86(v32, 100.0f);
            } else {
                v33 = 0.0f;
            }
            v34 = v31->f0x80_f32;
            if (v34 >= 0.0f) {
                v35 = f32_min_x86(v34, 100.0f);
            } else {
                v35 = 0.0f;
            }
            v36 = v35 * 1.3191276e-10f * v35;
            v37 = v12 + 4;
            *(float_u *)v37 = f32_min_x86((0.0031678583f - v36) * v35 + 0.98224795f, 1.0f) * *(float_u *)v37 * ((((v33 * 9.302722e-7f - 0.00017546544f) * v33 - 0.0011517591f) * v33 + 0.9843052f) * v2 * v6);
            v11 = v11 + 32;
            v12 = v12 + 16;
            v13 = v13 - 1;
        } while (v13 != 0);
        if (v10 >= a1) {
            return v36;
        }
        v7 = (uint64_t)v9 << 2;
        v8 = v10;
    }
    v38 = a4 + (v7 << 3);
    v39 = v4 + (v7 << 2);
    v40 = a1 - v8;
    for (;;) {
        v41 = *(ptr_u *)v38;
        v42 = v41->f0x7c_f32;
        if (v42 >= 0.0f) {
            v43 = f32_min_x86(v42, 100.0f);
        } else {
            v43 = 0.0f;
        }
        v44 = v41->f0x80_f32;
        if (v44 >= 0.0f) {
            v45 = f32_min_x86(v44, 100.0f);
        } else {
            v45 = 0.0f;
        }
        v46 = v45 * 1.3191276e-10f * v45;
        *(float_u *)v39 = f32_min_x86((0.0031678583f - v46) * v45 + 0.98224795f, 1.0f) * *(float_u *)v39 * ((((v43 * 9.302722e-7f - 0.00017546544f) * v43 - 0.0011517591f) * v43 + 0.9843052f) * v2 * v6);
        if (v40 == 1) {
            return v46;
        }
        v38 = v38 + 8;
        v39 = v39 + 4;
        v40 = v40 - 1;
    }
}
