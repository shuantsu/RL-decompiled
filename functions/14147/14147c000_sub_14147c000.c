/* sub_14147c000 @ 0x14147c000
 * 937 bytes, 42 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14147c000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14147af70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14147c000_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147c000_1) == 36, "");

struct s_14147c000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147c000_0) == 28, "");

// 0x14147c000 sub_14147c000 (937 bytes)
// likely: the result (heuristic)
float sub_14147c000(struct s_14147c000_0 *a1, struct s_14147c000_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v31, v35, v37, v41, v45, v50, v51, v57, v58, v59, v60, v61;
    uint8_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v56;
    uint64_t v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28, v29, v30,
        v32, v33, v34, v38, v39, v40, v42, v43, v44, v47, v48, v49, v54, v55;
    float v36, v46, v53;
    uint128_t v52;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    if ((v3 & 1) != 0) {
        if (a1->f0x18_32 != 0) {
            a1->f0x10_64 = a1->f0x10_64 + 1;
        }
        v4 = a1->f0x0_64;
        a1->f0x18_32 = 0;
        v5 = a1->f0x10_64;
        v6 = *(uint8_t *)(v5 + v4);
        a1->f0x10_64 = v5 + 1;
        a2->f0x1e_8 = v6;
        if (a1->f0x18_32 != 0) {
            a1->f0x10_64 = a1->f0x10_64 + 1;
        }
        v7 = a1->f0x10_64;
        v8 = a1->f0x0_64;
        a1->f0x18_32 = 0;
        v9 = *(uint8_t *)(v7 + v8);
        a1->f0x10_64 = v7 + 1;
        a2->f0x1d_8 = v9;
        if (a1->f0x18_32 != 0) {
            a1->f0x10_64 = a1->f0x10_64 + 1;
        }
        v10 = a1->f0x10_64;
        v11 = a1->f0x0_64;
        a1->f0x18_32 = 0;
        v12 = *(uint8_t *)(v10 + v11);
        a1->f0x10_64 = v10 + 1;
        a2->f0x1c_8 = v12;
        a2->f0x1f_8 = 255;
        if (a1->f0x18_32 != 0) {
            a1->f0x10_64 = a1->f0x10_64 + 1;
        }
        v13 = a1->f0x10_64;
        v14 = a1->f0x0_64;
        a1->f0x18_32 = 0;
        v15 = *(uint8_t *)(v13 + v14);
        a1->f0x10_64 = v13 + 1;
        a2->f0x1f_8 = v15;
        if ((v3 & 2) != 0) {
            if (a1->f0x18_32 != 0) {
                a1->f0x10_64 = a1->f0x10_64 + 1;
            }
            v16 = a1->f0x10_64;
            v17 = a1->f0x0_64;
            a1->f0x18_32 = 0;
            v18 = *(uint8_t *)(v16 + v17);
            a1->f0x10_64 = v16 + 1;
            a2->f0x22_8 = v18;
            if (a1->f0x18_32 != 0) {
                a1->f0x10_64 = a1->f0x10_64 + 1;
            }
            v19 = a1->f0x10_64;
            v20 = a1->f0x0_64;
            a1->f0x18_32 = 0;
            v21 = *(uint8_t *)(v19 + v20);
            a1->f0x10_64 = v19 + 1;
            a2->f0x21_8 = v21;
            if (a1->f0x18_32 != 0) {
                a1->f0x10_64 = a1->f0x10_64 + 1;
            }
            v22 = a1->f0x10_64;
            v23 = a1->f0x0_64;
            a1->f0x18_32 = 0;
            v24 = *(uint8_t *)(v22 + v23);
            a1->f0x10_64 = v22 + 1;
            a2->f0x20_8 = v24;
            a2->f0x23_8 = 255;
            if (a1->f0x18_32 != 0) {
                a1->f0x10_64 = a1->f0x10_64 + 1;
            }
            v25 = a1->f0x10_64;
            v26 = a1->f0x0_64;
            a1->f0x18_32 = 0;
            v27 = *(uint8_t *)(v25 + v26);
            a1->f0x10_64 = v25 + 1;
            a2->f0x23_8 = v27;
        }
    }
    if (a1->f0x18_32 != 0) {
        a1->f0x10_64 = a1->f0x10_64 + 1;
    }
    v28 = a1->f0x10_64;
    v29 = a1->f0x0_64;
    a1->f0x18_32 = 0;
    v30 = v29 + v28;
    v31 = ((((((uint32_t)*(uint8_t *)(v30 + 3) << 8) | *(uint8_t *)(v30 + 2)) << 8) | *(uint8_t *)(v30 + 1)) << 8) | *(uint8_t *)v30;
    a1->f0x10_64 = v28 + 4;
    a2->f0x8_f32 = (float)(int64_t)(uint64_t)v31 * 1.5258789e-5f * 20.0f;
    if (a1->f0x18_32 != 0) {
        a1->f0x10_64 = a1->f0x10_64 + 1;
    }
    v32 = a1->f0x10_64;
    v33 = a1->f0x0_64;
    a1->f0x18_32 = 0;
    v34 = v33 + v32;
    v35 = ((((((uint32_t)*(uint8_t *)(v34 + 3) << 8) | *(uint8_t *)(v34 + 2)) << 8) | *(uint8_t *)(v34 + 1)) << 8) | *(uint8_t *)v34;
    a1->f0x10_64 = v32 + 4;
    v36 = (float)(int64_t)(uint64_t)v35 * 1.5258789e-5f * 20.0f;
    a2->f0xc_f32 = v36;
    if ((v3 & 4) == 0) {
        v37 = as_u32(v36);
    } else {
        if (a1->f0x18_32 != 0) {
            a1->f0x10_64 = a1->f0x10_64 + 1;
        }
        v38 = a1->f0x10_64;
        v39 = a1->f0x0_64;
        a1->f0x18_32 = 0;
        v40 = v39 + v38;
        v41 = ((((((uint32_t)*(uint8_t *)(v40 + 3) << 8) | *(uint8_t *)(v40 + 2)) << 8) | *(uint8_t *)(v40 + 1)) << 8) | *(uint8_t *)v40;
        a1->f0x10_64 = v38 + 4;
        *(float_u *)a3 = (float)(int64_t)(uint64_t)v41 * 1.5258789e-5f;
        if (a1->f0x18_32 != 0) {
            a1->f0x10_64 = a1->f0x10_64 + 1;
        }
        v42 = a1->f0x10_64;
        v43 = a1->f0x0_64;
        a1->f0x18_32 = 0;
        v44 = v43 + v42;
        v45 = ((((((uint32_t)*(uint8_t *)(v44 + 3) << 8) | *(uint8_t *)(v44 + 2)) << 8) | *(uint8_t *)(v44 + 1)) << 8) | *(uint8_t *)v44;
        a1->f0x10_64 = v42 + 4;
        v46 = (float)(int64_t)(uint64_t)v45 * 1.5258789e-5f;
        *(float_u *)a4 = v46;
        v37 = as_u32(v46);
    }
    if ((v3 & 8) != 0) {
        if (a1->f0x18_32 != 0) {
            a1->f0x10_64 = a1->f0x10_64 + 1;
        }
        v47 = a1->f0x10_64;
        v48 = a1->f0x0_64;
        a1->f0x18_32 = 0;
        v49 = v48 + v47;
        v50 = *(uint8_t *)(v49 + 1);
        v51 = *(uint8_t *)v49;
        a1->f0x10_64 = v47 + 2;
        v52 = v_sitof32x4((uint128_t)((v50 << 8) | v51));
        v53 = as_f32((uint32_t)v52) * 0.00390625f;
        a2->f0x18_f32 = v53;
        v37 = as_u32(v53);
    }
    if (a1->f0x18_32 != 0) {
        a1->f0x10_64 = a1->f0x10_64 + 1;
    }
    v54 = a1->f0x10_64;
    v55 = a1->f0x0_64;
    a1->f0x18_32 = 0;
    v56 = *(uint8_t *)(v54 + v55);
    a1->f0x10_64 = v54 + 1;
    if (v2 != 248) {
        v57 = ((uint32_t)v56 >> 2) & 0x20;
        v58 = (v56 & 0x40) == 0 ? v57 : v57 | 0x10;
        v59 = (v56 & 0x20) != 0 ? v58 : v58 | 0x40;
        if (v2 > 15 || (v56 & 0x10) == 0) {
            v60 = v59;
        } else {
            v60 = v59 | 0x80;
        }
        v61 = v56 & v2;
    } else {
        v60 = 0;
        v61 = (uint32_t)v56 >> 3;
    }
    a2->f0x0_32 = v60 | v1;
    a2->f0x4_32 = v61;
    return as_f32(v37);
}
