/* sub_1402a4c70 @ 0x1402a4c70
 * 1436 bytes, 25 blocks, 296 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1402a4c70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a4c70_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4c70_2) == 12, "");

struct s_1402a4c70_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4c70_3) == 12, "");

struct s_1402a4c70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4c70_1) == 12, "");

struct s_1402a4c70_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4c70_32) == 12, "");

struct s_1402a4c70_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
            uint64_t f0x1c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4c70_33) == 36, "");

// 0x1402a4c70 sub_1402a4c70 (1436 bytes)
// likely: the result (heuristic)
uint128_t sub_1402a4c70(uint64_t a1, struct s_1402a4c70_1 *a2, struct s_1402a4c70_2 *a3, struct s_1402a4c70_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1402a4c70_32 *v1;
    struct s_1402a4c70_33 *v2;
    uint16_t v3, v34;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57;
    uint128_t v35;
    uint32_t v46, v52, v58;

    v1 = (struct s_1402a4c70_32 *)a5;
    v2 = (struct s_1402a4c70_33 *)a6;
    v3 = v2->f0x10_16 & 0xfff0;
    v2->f0x10_16 = v3;
    v4 = a3->f0x4_f32;
    v5 = a3->f0x8_f32;
    v6 = a3->f0x0_f32;
    v7 = a4->f0x8_f32;
    v8 = a4->f0x4_f32;
    v9 = v1->f0x8_f32;
    v10 = v7 - v5;
    v11 = a2->f0x4_f32;
    v12 = a2->f0x0_f32;
    v13 = v1->f0x4_f32;
    v14 = v11 - v4;
    v15 = v1->f0x0_f32;
    v16 = v13 - v4;
    v17 = a2->f0x8_f32;
    v18 = a4->f0x0_f32 - v6;
    v19 = v15 - v6;
    v20 = v8 - v4;
    v21 = v12 - v6;
    v22 = v17 - v5;
    *(float_u *)&a6 = v9 - v5;
    v23 = v22 * as_f32((uint32_t)a6);
    *(float_u *)&a5 = v16;
    v24 = v14 * v16 + v21 * v19 + v23;
    v25 = v14 * v20 + v21 * v18 + v22 * v10;
    if (!(0.0f >= v25) || !(0.0f >= v24)) {
        v26 = v11 - v8;
        v27 = v12 - a4->f0x0_f32;
        v28 = v17 - v7;
        v29 = v26 * as_f32((uint32_t)a5) + v27 * v19 + v28 * as_f32((uint32_t)a6);
        v30 = v26 * v20 + v27 * v18 + v28 * v10;
        if (!(v30 >= 0.0f) || !(v30 >= v29)) {
            v31 = v29 * v25 - v30 * v24;
            if (0.0f >= v31 && v25 >= 0.0f && 0.0f >= v30) {
                v32 = v25 / (v25 - v30);
                v2->f0x0_f32 = v32 * v18 + a3->f0x0_f32;
                v2->f0x4_f32 = v32 * v20 + v4;
                v2->f0x8_f32 = v32 * v10 + v5;
                v2->f0xc_32 = 0;
                v33 = 1.0f - v32;
                v2->f0x18_f32 = v32;
                v2->f0x1c_64 = 0;
                v2->f0x14_f32 = v33;
                v34 = v3 | 3;
                v35 = insert128(0x3f800000, as_u32(v33), 0, 32);
                v2->f0x10_16 = v34;
                return v35;
            }
            v36 = v11 - v13;
            v37 = v12 - v15;
            v38 = v17 - v9;
            v39 = v36 * v20 + v37 * v18 + v38 * v10;
            v40 = v36 * as_f32((uint32_t)a5) + v37 * v19 + v38 * as_f32((uint32_t)a6);
            if (v40 >= 0.0f && v40 >= v39) {
                v35 = *(uint128_u *)v1;
                *(uint128_u *)v2 = v35;
                v2->f0x1c_64 = 0x3f800000;
                v2->f0x14_64 = 0;
                v34 = v3 | 4;
                v2->f0x10_16 = v34;
                return v35;
            }
            v41 = v39 * v24 - v40 * v25;
            if (0.0f >= v41 && v24 >= 0.0f && 0.0f >= v40) {
                v42 = v24 / (v24 - v40);
                v43 = v42 * as_f32((uint32_t)a5) + v4;
                v2->f0x0_f32 = v42 * v19 + a3->f0x0_f32;
                v44 = v42 * as_f32((uint32_t)a6);
                v2->f0x4_f32 = v43;
                v2->f0x8_f32 = v44 + v5;
                v2->f0xc_32 = 0;
                v45 = 1.0f - v42;
                v2->f0x18_32 = 0;
                v2->f0x14_f32 = v45;
                v46 = 0;
                v34 = v3 | 5;
                v35 = insert128(0x3f800000, as_u32(v45), 0, 32);
                v2->f0x1c_f32 = v42;
                v2->f0x20_32 = v46;
                v2->f0x10_16 = v34;
                return v35;
            }
            v47 = v40 * v30 - v39 * v29;
            if (0.0f >= v47) {
                v48 = v29 - v30;
                if (v48 >= 0.0f) {
                    v49 = v39 - v40;
                    if (v49 >= 0.0f) {
                        v50 = v48 / (v49 + v48);
                        v2->f0x0_f32 = (v15 - a4->f0x0_f32) * v50 + a4->f0x0_f32;
                        v2->f0x4_f32 = (v13 - v8) * v50 + v8;
                        v2->f0x8_f32 = (v9 - v7) * v50 + v7;
                        v2->f0xc_32 = 0;
                        v51 = 1.0f - v50;
                        v2->f0x1c_f32 = v50;
                        v2->f0x14_32 = 0;
                        v2->f0x18_f32 = v51;
                        v52 = 0;
                        v34 = v3 | 6;
                        v35 = insert128(0x3f800000, as_u32(v51), 0, 32);
                        v2->f0x20_32 = v52;
                        v2->f0x10_16 = v34;
                        return v35;
                    }
                }
            }
            v53 = 1.0f / (v47 + v41 + v31);
            v54 = v53 * v31;
            v55 = v53 * v41;
            v56 = v54 * as_f32((uint32_t)a5);
            v2->f0x0_f32 = v55 * v18 + a3->f0x0_f32 + v54 * v19;
            v57 = v54 * as_f32((uint32_t)a6);
            v2->f0x4_f32 = v55 * v20 + v4 + v56;
            v2->f0x8_f32 = v55 * v10 + v5 + v57;
            v2->f0xc_32 = 0;
            v2->f0x14_f32 = 1.0f - v55 - v54;
            v2->f0x18_f32 = v55;
            v58 = 0;
            v34 = v3 | 7;
            v35 = insert128(0x3f800000, as_u32(v57), 0, 32);
            v2->f0x1c_f32 = v54;
        } else {
            v35 = *(uint128_u *)a4;
            *(uint128_u *)v2 = v35;
            v2->f0x18_64 = 0x3f800000;
            v2->f0x14_32 = 0;
            v58 = 0;
            v34 = v3 | 2;
        }
        v2->f0x20_32 = v58;
    } else {
        v35 = *(uint128_u *)a3;
        *(uint128_u *)v2 = v35;
        v2->f0x14_64 = 0x3f800000;
        v2->f0x1c_64 = 0;
        v34 = v3 | 1;
    }
    v2->f0x10_16 = v34;
    return v35;
}
