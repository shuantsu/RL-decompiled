/* sub_1410f1030 @ 0x1410f1030
 * 2168 bytes, 9 blocks, 442 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 14 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410f1030(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f1030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f1030_1) == 20, "");

struct s_1410f1030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f1030_32 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64; /* pointer */
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[64];
    uint64_t f0x110_64; /* pointer */
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[16];
    uint64_t f0x130_64; /* pointer */
    uint64_t f0x138_64; /* pointer */
    uint8_t _pad_0x140[16];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[208];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f1030_0) == 580, "");

struct s_1410f1030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f1030_32) == 28, "");

// 0x1410f1030 sub_1410f1030 (2168 bytes)
// likely: that there is no result (heuristic)
void sub_1410f1030(struct s_1410f1030_0 *a1, struct s_1410f1030_1 *a2)
{
    struct s_1410f1030_32 *v1;
    float v2, v3, v4, v15, v16, v24, v25, v26, v28, v29, v30, v43, v44, v60, v61, v62, v63, v65, v66,
        v77, v81, v84, v87;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v21, v27, v45, v47, v49, v50, v52, v54, v56, v58, v59,
        v89, v92;
    void *v13, *v14, *v17, *v18, *v19, *v22, *v23, *v31, *v37, *v39, *v42, *v46, *v48, *v53, *v55, *v57,
        *v88;
    uint128_t v20, v33, v34, v35, v36, v38, v40, v51, v64, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v78, v79, v80, v82, v83, v85, v86, v90, v91;
    uint16_t v32;
    uint32_t v41;

    v1 = (struct s_1410f1030_32 *)a1->f0x10_64;
    v2 = a1->f0x23c_f32;
    v3 = a1->f0x44_f32;
    v4 = a1->f0x240_f32;
    v5 = a1->f0xa8_64;
    v6 = a1->f0x28_64;
    v7 = a1->f0x110_64;
    v8 = a1->f0x118_64;
    v9 = a1->f0x150_64;
    v10 = a1->f0x158_64;
    v11 = a1->f0x130_64;
    v12 = a1->f0x138_64;
    v13 = (void *)a1->f0x90_64;
    v14 = (void *)a1->f0xb0_64;
    v15 = a1->f0x48_f32;
    v16 = a1->f0x238_f32;
    v17 = (void *)a2->f0x0_64;
    v18 = (void *)a1->f0xb8_64;
    v19 = (void *)a1->f0xc0_64;
    v20 = insert128(0xc0000000, as_u32(-2.0f / (float)(int64_t)(uint64_t)v1->f0x18_32), 0, 32);
    v21 = a1->f0xc8_64;
    v22 = (void *)a1->f0x38_64;
    v23 = (void *)a1->f0xa0_64;
    v24 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x10_16));
    v25 = a1->f0x234_f32;
    v26 = (v1->f0x10_f32 - v2) * v24;
    v27 = a1->f0x30_64;
    v28 = a1->f0x230_f32;
    v29 = (v1->f0x14_f32 - v4) * v24;
    v30 = a1->f0x4c_f32;
    v31 = (void *)a1->f0x98_64;
    v32 = a2->f0x12_16;
    v33 = *(uint128_u *)((void *)a1 + 368);
    v34 = *(uint128_u *)((void *)a1 + 384);
    v35 = *(uint128_u *)((void *)a1 + 432);
    v36 = *(uint128_u *)((void *)a1 + 448);
    v37 = (void *)a1 + 496;
    v38 = *(uint128_u *)v37;
    v39 = (void *)a1 + 512;
    v40 = *(uint128_u *)v39;
    if (v32 != 0) {
        v41 = v32;
        v42 = v23;
        v43 = v4;
        v44 = v2;
        do {
            v45 = (uint64_t)v13 + 16;
            v46 = (void *)(v45 < v9 ? v45 : v7);
            v47 = (uint64_t)v31 + 16;
            v48 = (void *)(v47 < v9 ? v47 : v7 + 4);
            v38 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v5 << 32) | *(uint32_u *)v23) << 64) | (((uint64_t)*(uint32_u *)v31 << 32) | *(uint32_u *)v13), v33), v_fmul32x4(v35, v38));
            v49 = (uint64_t)v42 + 16;
            v23 = (void *)(v49 < v9 ? v49 : v7 + 8);
            v50 = v5 + 16;
            v51 = v_fmul32x4(v38, u128(0xbf800000bf800000, 0x3f8000003f800000));
            v5 = v50 < v9 ? v50 : v7 + 12;
            v52 = (uint64_t)v14 + 16;
            v53 = (void *)(v52 < v10 ? v52 : v8);
            v54 = (uint64_t)v18 + 16;
            v55 = (void *)(v54 < v10 ? v54 : v8 + 4);
            v56 = (uint64_t)v19 + 16;
            v57 = (void *)(v56 < v10 ? v56 : v8 + 8);
            v40 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v21 << 32) | *(uint32_u *)v19) << 64) | (((uint64_t)*(uint32_u *)v18 << 32) | *(uint32_u *)v14), v34), v_fmul32x4(v36, v40));
            v58 = v21 + 16;
            v21 = v58 < v10 ? v58 : v8 + 12;
            v59 = a2->f0x10_16;
            v60 = *(float_u *)v17;
            v61 = *(float_u *)(v17 + (v59 << 2));
            v62 = *(float_u *)(v17 + (v59 << 3));
            v63 = *(float_u *)(v17 + v59 * 20);
            v64 = v_fadd32x4(v_fmul32x4(v40, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fmul32x4(v38, u128(0xbf8000003f800000, 0xbf8000003f800000)));
            v65 = *(float_u *)(v17 + v59 * 12);
            v66 = *(float_u *)(v17 + (v59 << 4));
            v67 = v_fadd32x4(insert128(v64, (uint64_t)(v64 >> 64), 0, 64), v64);
            v68 = v_fadd32x4(v_fmul32x4(v40, u128(0xbf800000bf800000, 0x3f8000003f800000)), v51);
            v69 = v_fadd32x4(insert128(v68, (uint64_t)(v68 >> 64), 0, 64), v68);
            v70 = v_fadd32x4(v_fmul32x4(v40, u128(0xbf8000003f800000, 0x3f800000bf800000)), v_fmul32x4(v38, u128(0xbf8000003f800000, 0x3f800000bf800000)));
            v71 = v_fadd32x4(insert128(v70, (uint64_t)(v70 >> 64), 0, 64), v70);
            v72 = v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0xbf800000bf800000), v40), v51);
            v73 = v_fadd32x4(insert128(v72, (uint64_t)(v72 >> 64), 0, 64), v72);
            v74 = v_fadd32x4(v_fmul32x4(v40, u128(0x3f800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v38, u128(0x3f800000bf800000, 0xbf800000bf800000)));
            v75 = v_fadd32x4(insert128(v74, (uint64_t)(v74 >> 64), 0, 64), v74);
            v76 = v_fadd32x4(v_fmul32x4(u128(0xbf8000003f800000, 0x3f8000003f800000), v40), v_fmul32x4(v38, u128(0xbf800000bf800000, 0xbf8000003f800000)));
            v77 = v44 + v26;
            v78 = v_fadd32x4(insert128(v76, (uint64_t)(v76 >> 64), 0, 64), v76);
            v79 = v_fadd32x4(v40, v38);
            v80 = v_fadd32x4(insert128(v79, (uint64_t)(v79 >> 64), 0, 64), v79);
            v81 = v43 + v29;
            v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), v80);
            *(float_u *)v17 = v60 * v77 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v67)) * v81;
            *(float_u *)(v17 + ((uint64_t)a2->f0x10_16 << 2)) = v61 * v77 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v69)) * v81;
            v83 = v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 4, 4), v_shuffle32x4(v20, v20, 0, 0, 4, 4));
            v84 = v62 + v63 + v66 + (v60 + v61 + v65);
            *(float_u *)(v17 + ((uint64_t)a2->f0x10_16 << 3)) = v62 * v77 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v71)) * v81;
            *(float_u *)(v17 + (uint64_t)a2->f0x10_16 * 20) = v63 * v77 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v73)) * v81;
            *(float_u *)(v17 + (uint64_t)a2->f0x10_16 * 12) = v65 * v77 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v75)) * v81;
            v85 = v_fadd32x4(v83, v40);
            v86 = v_fadd32x4(v83, v38);
            *(float_u *)(v17 + ((uint64_t)a2->f0x10_16 << 4)) = v66 * v77 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), v78)) * v81;
            v25 = v16 * v25 + v84 - v28;
            if (v6 == 0) {
                v87 = v25;
            } else {
                v87 = *(float_u *)v27;
                v88 = (void *)(v27 + 4);
                *(float_u *)v27 = v25;
                v27 = v88 != v22 ? (uint64_t)v88 : v6;
            }
            v89 = v11 + 16;
            v90 = insert128(((uint128_t)as_u32(v3) << 96) | (((uint128_t)as_u32(v3) << 64) | (((uint64_t)as_u32(v3) << 32) | as_u32(v3))), as_u32(v3 * v87 + v15 * v30), 0, 32);
            v91 = v_shuffle32x4(v90, v90, 0, 0, 4, 4);
            *(uint128_u *)v11 = v_fadd32x4(v91, v_shuffle32x4(v86, v_shuffle32x4(v86, v85, 3, 3, 4, 4), 1, 2, 4, 7));
            v11 = v89 < v9 ? v89 : v7;
            v92 = v12 + 16;
            *(uint128_u *)v12 = v_fadd32x4(v91, v_shuffle32x4(v85, v_shuffle32x4(v85, v86, 3, 3, 4, 4), 1, 2, 4, 7));
            v12 = v92 < v10 ? v92 : v8;
            v31 = v48;
            v13 = v46;
            v14 = v53;
            v41 = v41 - 1;
            v18 = v55;
            v42 = v23;
            v43 = v81;
            v44 = v77;
            v28 = v84;
            v30 = v87;
            v17 = v17 + 4;
            v19 = v57;
        } while (v41 != 0);
        v30 = v87;
        v28 = v84;
        v13 = v46;
        v31 = v48;
        v14 = v53;
        v18 = v55;
        v19 = v57;
    }
    a1->f0x4c_f32 = v30;
    a1->f0x230_f32 = v28;
    a1->f0x234_f32 = v25;
    a1->f0xa0_64 = (uint64_t)v23;
    a1->f0xb8_64 = (uint64_t)v18;
    a1->f0xc0_64 = (uint64_t)v19;
    a1->f0x138_64 = v12;
    *(uint128_u *)v39 = v40;
    a1->f0xc8_64 = v21;
    a1->f0x30_64 = v27;
    *(uint128_u *)v37 = v38;
    a1->f0x130_64 = v11;
    a1->f0x90_64 = (uint64_t)v13;
    a1->f0x98_64 = (uint64_t)v31;
    a1->f0xa8_64 = v5;
    a1->f0xb0_64 = (uint64_t)v14;
    return;
}
