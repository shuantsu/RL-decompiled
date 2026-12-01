/* sub_1410ea200 @ 0x1410ea200
 * 1069 bytes, 31 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ea2c8 memset (import)
 * structure: 16 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410ea200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ea040_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1410ea200_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ea200_1) == 20, "");

struct s_1410ea200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ea200_0) == 68, "");

struct s_1410ea200_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ea200_2) == 24, "");

// 0x1410ea200 sub_1410ea200 (1069 bytes)
// likely: that there is no result (heuristic)
void sub_1410ea200(struct s_1410ea200_0 *a1, struct s_1410ea200_1 *a2, struct s_1410ea200_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v20, v46, v51, v52, v53, v55, v56, v60, v61, v62;
    uint16_t v7, v8, v10, v13;
    uint8_t v9;
    uint64_t v11, v12, v14, v16;
    float v15, v17, v18, v19, v21, v22, v23, v25, v30, v31, v32, v34, v38, v39, v40, v42;
    uint128_t v24, v27, v28, v29, v33, v35, v36, v37, v41, v43, v44, v45, v47, v48, v49, v50, v57, v58,
        v59;
    void *v26, *v54;

    v1 = a1->f0x40_32;
    if (a2->f0xc_32 != 17) {
        a1->f0x18_32 = 0xffffffff;
    } else {
        v2 = a1->f0x18_32;
        if (v2 != 0) {
            if (v2 != -1 && a2->f0x12_16 == 0) {
                v3 = a1->f0x1c_32;
                if (v1 <= v3) {
                    v4 = v2;
                    goto L_b4;
                }
                a1->f0x1c_32 = v1;
                v5 = v2 - v3 + v1;
                a1->f0x18_32 = v5;
                v4 = v5;
                goto L_b4;
            }
        } else if (a2->f0x12_16 <= (uint16_t)v2) goto L_b16;
        a1->f0x18_32 = v1;
        a1->f0x1c_32 = v1;
        v4 = v1;
    L_b4:
        v6 = a2->f0x10_16 - (uint32_t)a2->f0x12_16;
        a1->f0x18_32 = v4 - (v4 >= v6 ? v6 : v4);
        v7 = a2->f0x10_16;
        v8 = a2->f0x12_16;
        v9 = a2->f0x8_8;
        v10 = v8 >= v7 ? v7 : v8;
        if (v7 != v10) {
            if (v9 != 0) {
                v11 = 0;
                v12 = v9;
                do {
                    memset(a2->f0x0_64 + ((a2->f0x10_16 * v11 + v10) << 2), 0, (uint64_t)(v7 - (uint32_t)v10) << 2) /* likely */;
                    v11 = v11 + 1;
                    v12 = v12 - 1;
                } while (v12 != 0);
            }
            a2->f0x12_16 = a2->f0x10_16;
        }
        if (a1->f0x18_32 != 0) {
            a2->f0xc_32 = 45;
        }
    }
L_b16:
    v13 = a2->f0x12_16;
    if (a3->f0xc_8 == 0) {
        a3->f0x0_32 = 0;
    }
    if (a1->f0x38_32 == 0) {
        v14 = 0;
    } else {
        v15 = 1.0f / (float)(int64_t)(uint64_t)v13;
        v16 = 0;
        do {
            v17 = a1->f0x28_f32;
            v18 = a1->f0x20_f32;
            v19 = a1->f0x24_f32;
            v14 = a1->f0xc_32;
            v20 = a1->f0x8_32;
            v21 = (a3->f0x8_f32 - v17) * v15;
            v22 = v21 * 4.0f;
            v23 = v21 + v17;
            v24 = insert128((uint128_t)(((uint64_t)as_u32(v17) << 32) | 0), as_u32(v23), 0, 32);
            v25 = v23 + v21;
            v26 = (void *)(a2->f0x0_64 + ((a2->f0x10_16 * (uint64_t)(uint32_t)v16) << 2));
            v27 = insert128(v_shuffle32x4(v24, v24, 2, 1, 4, 7), as_u32(v25), 0, 32);
            v28 = insert128(v_shuffle32x4(v27, v27, 3, 1, 6, 4), as_u32(v25 + v21), 0, 32);
            v29 = v_shuffle32x4(v28, v28, 1, 2, 7, 4);
            v30 = (a3->f0x0_f32 - v18) * v15;
            v31 = v18 + v30;
            v32 = v30 * 4.0f;
            v33 = insert128((uint128_t)(((uint64_t)as_u32(v18) << 32) | 0), as_u32(v31), 0, 32);
            v34 = v31 + v30;
            v35 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), as_u32(v34), 0, 32);
            v36 = insert128(v_shuffle32x4(v35, v35, 3, 1, 6, 4), as_u32(v34 + v30), 0, 32);
            v37 = v_shuffle32x4(v36, v36, 1, 2, 7, 4);
            v38 = (a3->f0x4_f32 - v19) * v15;
            v39 = v38 * 4.0f;
            v40 = v38 + v19;
            v41 = insert128((uint128_t)(((uint64_t)as_u32(v19) << 32) | 0), as_u32(v40), 0, 32);
            v42 = v40 + v38;
            v43 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), as_u32(v42), 0, 32);
            v44 = insert128(v_shuffle32x4(v43, v43, 3, 1, 6, 4), as_u32(v42 + v38), 0, 32);
            v45 = v_shuffle32x4(v44, v44, 1, 2, 7, 4);
            if (v13 == 0) goto continue_b26;
            v46 = 0;
            v47 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45);
            v48 = v45;
            v49 = v37;
            v50 = v29;
            do {
                v51 = v13 - v46;
                v52 = v20 - (uint32_t)v14;
                v53 = v52 >= v51 ? v51 : v52;
                v54 = (void *)(*(uint64_u *)(a1->f0x0_64 + (v16 << 3)) + ((uint64_t)(uint32_t)v14 << 2));
                v55 = v53 >> 2;
                if (v55 == 0) goto continue_b25;
                v56 = v55;
                for (;;) {
                    v57 = *(uint128_u *)v26;
                    v58 = *(uint128_u *)v54;
                    v45 = v_fadd32x4(v45, ((uint128_t)as_u32(v39) << 96) | (((uint128_t)as_u32(v39) << 64) | (((uint64_t)as_u32(v39) << 32) | as_u32(v39))));
                    v29 = v_fadd32x4(v29, ((uint128_t)as_u32(v22) << 96) | (((uint128_t)as_u32(v22) << 64) | (((uint64_t)as_u32(v22) << 32) | as_u32(v22))));
                    v37 = v_fadd32x4(v37, ((uint128_t)as_u32(v32) << 96) | (((uint128_t)as_u32(v32) << 64) | (((uint64_t)as_u32(v32) << 32) | as_u32(v32))));
                    v59 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45);
                    *(uint128_u *)v26 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v57, v47), v_fmul32x4(v58, v48)), v50);
                    v26 = v26 + 16;
                    *(uint128_u *)v54 = v_fadd32x4(v_fmul32x4(v58, v49), v57);
                    if (v56 != 1) {
                        v54 = v54 + 16;
                        v47 = v59;
                        v48 = v45;
                        v49 = v37;
                        v50 = v29;
                        v56 = v56 - 1;
                    } else {
                        v47 = v59;
                        v48 = v45;
                        v49 = v37;
                        v50 = v29;
                        break;
                    }
                }
            continue_b25:
                v60 = v53 + v14;
                v61 = v46 + v53;
                v14 = v60 != v20 ? v60 : 0;
                v46 = v61;
            } while (v46 < v13);
        continue_b26:
            v62 = (uint32_t)v16 + 1;
            v16 = v62;
        } while (v62 < a1->f0x38_32);
    }
    a1->f0xc_32 = v14;
    *(uint128_u *)&a1->f0x20_32 = *(uint128_u *)a3;
    a1->f0x30_64 = a3->f0x10_64;
    return;
}
