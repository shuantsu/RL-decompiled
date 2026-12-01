/* sub_1410f3e90 @ 0x1410f3e90
 * 2075 bytes, 8 blocks, 418 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410f3e90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f3e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f3e90_32 * */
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
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64; /* pointer */
    uint8_t _pad_0xf0[32];
    uint64_t f0x110_64; /* pointer */
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64; /* pointer */
    uint64_t f0x138_64; /* pointer */
    uint64_t f0x140_64; /* pointer */
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[200];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f3e90_0) == 580, "");

struct s_1410f3e90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f3e90_1) == 20, "");

struct s_1410f3e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f3e90_32) == 28, "");

// 0x1410f3e90 sub_1410f3e90 (2075 bytes)
// likely: that there is no result (heuristic)
void sub_1410f3e90(struct s_1410f3e90_0 *a1, struct s_1410f3e90_1 *a2)
{
    struct s_1410f3e90_32 *v1;
    float v2, v3, v12, v13, v14, v15, v16, v17, v27, v32, v34, v52, v53, v70, v71, v77, v87;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v18, v19, v26, v31, v33, v46, v49, v55, v57, v59, v61,
        v62, v64, v66, v68, v69, v73, v75, v76, v89, v92, v93;
    void *v20, *v21, *v23, *v24, *v25, *v28, *v29, *v30, *v38, *v42, *v44, *v47, *v50, *v56, *v58, *v60,
        *v63, *v65, *v67, *v72, *v74, *v88;
    uint128_t v22, v35, v37, v39, v40, v41, v43, v45, v48, v51, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v90, v91;
    uint16_t v36;
    uint32_t v54;

    v1 = (struct s_1410f3e90_32 *)a1->f0x10_64;
    v2 = a1->f0x23c_f32;
    v3 = a1->f0x240_f32;
    v4 = a1->f0x28_64;
    v5 = a1->f0x110_64;
    v6 = a1->f0x118_64;
    v7 = a1->f0x120_64;
    v8 = a1->f0x150_64;
    v9 = a1->f0x158_64;
    v10 = a1->f0x160_64;
    v11 = a1->f0x130_64;
    v12 = a1->f0x44_f32;
    v13 = a1->f0x48_f32;
    v14 = a1->f0x238_f32;
    v15 = a1->f0x4c_f32;
    v16 = a1->f0x230_f32;
    v17 = a1->f0x234_f32;
    v18 = a1->f0x138_64;
    v19 = a1->f0x140_64;
    v20 = (void *)a1->f0x90_64;
    v21 = (void *)a2->f0x0_64;
    v22 = insert128(0xc0000000, as_u32(-2.0f / (float)(int64_t)(uint64_t)v1->f0x18_32), 0, 32);
    v23 = (void *)a1->f0x38_64;
    v24 = (void *)a1->f0x98_64;
    v25 = (void *)a1->f0xa0_64;
    v26 = a1->f0xa8_64;
    v27 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x10_16));
    v28 = (void *)a1->f0xb0_64;
    v29 = (void *)a1->f0xb8_64;
    v30 = (void *)a1->f0xc0_64;
    v31 = a1->f0xc8_64;
    v32 = (v1->f0x10_f32 - v2) * v27;
    v33 = a1->f0x30_64;
    v34 = (v1->f0x14_f32 - v3) * v27;
    v35 = *(uint128_u *)((void *)a1 + 368);
    v36 = a2->f0x12_16;
    v37 = *(uint128_u *)((void *)a1 + 432);
    v38 = (void *)a1 + 496;
    v39 = *(uint128_u *)v38;
    v40 = *(uint128_u *)((void *)a1 + 384);
    v41 = *(uint128_u *)((void *)a1 + 400);
    v42 = (void *)a1->f0xd0_64;
    v43 = *(uint128_u *)((void *)a1 + 448);
    v44 = (void *)a1->f0xd8_64;
    v45 = *(uint128_u *)((void *)a1 + 464);
    v46 = a1->f0xe0_64;
    v47 = (void *)a1 + 512;
    v48 = *(uint128_u *)v47;
    v49 = a1->f0xe8_64;
    v50 = (void *)a1 + 528;
    v51 = *(uint128_u *)v50;
    if (v36 != 0) {
        v52 = v2;
        v53 = v3;
        v54 = v36;
        do {
            v55 = (uint64_t)v20 + 16;
            v56 = (void *)(v55 < v8 ? v55 : v5);
            v57 = (uint64_t)v24 + 16;
            v58 = (void *)(v57 < v8 ? v57 : v5 + 4);
            v59 = (uint64_t)v25 + 16;
            v60 = (void *)(v59 < v8 ? v59 : v5 + 8);
            v39 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v26 << 32) | *(uint32_u *)v25) << 64) | (((uint64_t)*(uint32_u *)v24 << 32) | *(uint32_u *)v20), v35), v_fmul32x4(v37, v39));
            v61 = v26 + 16;
            v26 = v61 < v8 ? v61 : v5 + 12;
            v62 = (uint64_t)v28 + 16;
            v63 = (void *)(v62 < v9 ? v62 : v6);
            v64 = (uint64_t)v29 + 16;
            v65 = (void *)(v64 < v9 ? v64 : v6 + 4);
            v66 = (uint64_t)v30 + 16;
            v67 = (void *)(v66 < v9 ? v66 : v6 + 8);
            v48 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v31 << 32) | *(uint32_u *)v30) << 64) | (((uint64_t)*(uint32_u *)v29 << 32) | *(uint32_u *)v28), v40), v_fmul32x4(v43, v48));
            v68 = v31 + 16;
            v31 = v68 < v9 ? v68 : v6 + 12;
            v69 = (uint64_t)v42 + 16;
            v70 = v52 + v32;
            v71 = v53 + v34;
            v72 = (void *)(v69 < v10 ? v69 : v7);
            v73 = (uint64_t)v44 + 16;
            v74 = (void *)(v73 < v10 ? v73 : v7 + 4);
            v75 = v46 + 16;
            v51 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v49 << 32) | *(uint32_u *)v46) << 64) | (((uint64_t)*(uint32_u *)v44 << 32) | *(uint32_u *)v42), v41), v_fmul32x4(v45, v51));
            v46 = v75 < v10 ? v75 : v7 + 8;
            v76 = v49 + 16;
            v49 = v76 < v10 ? v76 : v7 + 12;
            v77 = *(float_u *)v21;
            v78 = v_fadd32x4(v_fmul32x4(v51, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fadd32x4(v_fmul32x4(v39, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fmul32x4(v48, u128(0xbf8000003f800000, 0xbf8000003f800000))));
            v79 = v_fadd32x4(insert128(v78, (uint64_t)(v78 >> 64), 0, 64), v78);
            v80 = v_fadd32x4(v51, v_fadd32x4(v48, v39));
            v81 = v_fadd32x4(insert128(v80, (uint64_t)(v80 >> 64), 0, 64), v80);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), v81);
            v83 = v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 4, 4), v_shuffle32x4(v22, v22, 0, 0, 4, 4));
            v84 = v_fadd32x4(v83, v39);
            v85 = v_fadd32x4(v83, v51);
            v86 = v_fadd32x4(v83, v48);
            *(float_u *)v21 = v77 * v70 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5), v79)) * v71;
            v17 = v14 * v17 + v77 - v16;
            if (v4 == 0) {
                v87 = v17;
            } else {
                v87 = *(float_u *)v33;
                v88 = (void *)(v33 + 4);
                *(float_u *)v33 = v17;
                v33 = v88 != v23 ? (uint64_t)v88 : v4;
            }
            v89 = v11 + 16;
            v90 = insert128(((uint128_t)as_u32(v12) << 96) | (((uint128_t)as_u32(v12) << 64) | (((uint64_t)as_u32(v12) << 32) | as_u32(v12))), as_u32(v12 * v87 + v13 * v15), 0, 32);
            v91 = v_shuffle32x4(v90, v90, 0, 0, 4, 4);
            *(uint128_u *)v11 = v_fadd32x4(v91, v_shuffle32x4(v84, v_shuffle32x4(v84, v86, 3, 3, 4, 4), 1, 2, 4, 7));
            v11 = v89 < v8 ? v89 : v5;
            v92 = v18 + 16;
            *(uint128_u *)v18 = v_fadd32x4(v91, v_shuffle32x4(v86, v_shuffle32x4(v86, v85, 3, 3, 4, 4), 1, 2, 4, 7));
            v18 = v92 < v9 ? v92 : v6;
            v93 = v19 + 16;
            *(uint128_u *)v19 = v_fadd32x4(v91, v_shuffle32x4(v85, v_shuffle32x4(v85, v84, 3, 3, 4, 4), 1, 2, 4, 7));
            v19 = v93 < v10 ? v93 : v7;
            v20 = v56;
            v28 = v63;
            v52 = v70;
            v53 = v71;
            v16 = v77;
            v15 = v87;
            v54 = v54 - 1;
            v44 = v74;
            v24 = v58;
            v29 = v65;
            v42 = v72;
            v21 = v21 + 4;
            v25 = v60;
            v30 = v67;
        } while (v54 != 0);
        v15 = v87;
        v16 = v77;
        v28 = v63;
        v20 = v56;
        v44 = v74;
        v24 = v58;
        v29 = v65;
        v42 = v72;
        v25 = v60;
        v30 = v67;
    }
    a1->f0x4c_f32 = v15;
    a1->f0x230_f32 = v16;
    a1->f0x234_f32 = v17;
    a1->f0xb0_64 = (uint64_t)v28;
    a1->f0xb8_64 = (uint64_t)v29;
    a1->f0xc0_64 = (uint64_t)v30;
    a1->f0xc8_64 = v31;
    a1->f0xd0_64 = (uint64_t)v42;
    a1->f0xd8_64 = (uint64_t)v44;
    a1->f0x98_64 = (uint64_t)v24;
    a1->f0xe0_64 = v46;
    a1->f0x140_64 = v19;
    a1->f0xa0_64 = (uint64_t)v25;
    a1->f0xe8_64 = v49;
    a1->f0x30_64 = v33;
    *(uint128_u *)v38 = v39;
    *(uint128_u *)v47 = v48;
    *(uint128_u *)v50 = v51;
    a1->f0x130_64 = v11;
    a1->f0x138_64 = v18;
    a1->f0x90_64 = (uint64_t)v20;
    a1->f0xa8_64 = v26;
    return;
}
