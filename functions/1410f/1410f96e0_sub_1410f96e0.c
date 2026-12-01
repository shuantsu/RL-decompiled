/* sub_1410f96e0 @ 0x1410f96e0
 * 1619 bytes, 8 blocks, 334 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410f96e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f96e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f96e0_1) == 20, "");

struct s_1410f96e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f96e0_32 * */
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
_Static_assert(sizeof(struct s_1410f96e0_0) == 580, "");

struct s_1410f96e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f96e0_32) == 28, "");

// 0x1410f96e0 sub_1410f96e0 (1619 bytes)
// likely: that there is no result (heuristic)
void sub_1410f96e0(struct s_1410f96e0_0 *a1, struct s_1410f96e0_1 *a2)
{
    struct s_1410f96e0_32 *v1;
    float v2, v3, v4, v12, v13, v14, v15, v16, v29, v30, v32, v41, v42, v59, v61, v62, v63, v69, v74;
    uint64_t v5, v7, v8, v9, v10, v11, v18, v21, v23, v27, v31, v44, v46, v48, v52, v53, v54, v56, v58,
        v76, v79;
    void *v6, *v19, *v20, *v22, *v24, *v26, *v28, *v36, *v39, *v45, *v47, *v49, *v55, *v57, *v75;
    uint128_t v17, v25, v33, v34, v35, v37, v40, v51, v60, v64, v65, v66, v67, v68, v70, v71, v72, v73,
        v77, v78;
    uint16_t v38;
    uint32_t v43, v50;
    uint8_t local_198[16];

    v1 = (struct s_1410f96e0_32 *)a1->f0x10_64;
    v2 = a1->f0x238_f32;
    v3 = a1->f0x23c_f32;
    v4 = a1->f0x240_f32;
    v5 = a1->f0xa8_64;
    v6 = (void *)a1->f0x38_64;
    v7 = a1->f0x28_64;
    v8 = a1->f0x110_64;
    v9 = a1->f0x118_64;
    v10 = a1->f0x150_64;
    v11 = a1->f0x158_64;
    v12 = a1->f0x44_f32;
    v13 = a1->f0x48_f32;
    v14 = a1->f0x4c_f32;
    v15 = a1->f0x230_f32;
    v16 = a1->f0x234_f32;
    v17 = *(uint128_u *)((void *)a1 + 368);
    v18 = a1->f0x138_64;
    v19 = (void *)a1->f0x90_64;
    v20 = (void *)a1->f0x98_64;
    v21 = a1->f0xb0_64;
    v22 = (void *)a2->f0x0_64;
    v23 = a1->f0x30_64;
    v24 = (void *)a1->f0xb8_64;
    v25 = insert128(0xc0000000, as_u32(-2.0f / (float)(int64_t)(uint64_t)v1->f0x18_32), 0, 32);
    v26 = (void *)a1->f0xc0_64;
    v27 = a1->f0xc8_64;
    v28 = (void *)a1->f0xa0_64;
    v29 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x10_16));
    v30 = (v1->f0x10_f32 - v3) * v29;
    v31 = a1->f0x130_64;
    v32 = (v1->f0x14_f32 - v4) * v29;
    v33 = *(uint128_u *)((void *)a1 + 384);
    v34 = *(uint128_u *)((void *)a1 + 432);
    v35 = *(uint128_u *)((void *)a1 + 448);
    v36 = (void *)a1 + 496;
    v37 = *(uint128_u *)v36;
    v38 = a2->f0x12_16;
    v39 = (void *)a1 + 512;
    v40 = *(uint128_u *)v39;
    if (v38 != 0) {
        v41 = v3;
        v42 = v4;
        v43 = v38;
        do {
            v44 = (uint64_t)v19 + 16;
            v45 = (void *)(v44 < v10 ? v44 : v8);
            v46 = (uint64_t)v20 + 16;
            v47 = (void *)(v46 < v10 ? v46 : v8 + 4);
            v48 = (uint64_t)v28 + 16;
            v49 = (void *)(v48 < v10 ? v48 : v8 + 8);
            v50 = *(uint32_u *)v21;
            v51 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v5 << 32) | *(uint32_u *)v28) << 64) | (((uint64_t)*(uint32_u *)v20 << 32) | *(uint32_u *)v19), v17), v_fmul32x4(v34, v37));
            v52 = v5 + 16;
            v5 = v52 < v10 ? v52 : v8 + 12;
            *(uint128_u *)local_198 = v51;
            v53 = v21 + 16;
            v21 = v53 < v11 ? v53 : v9;
            v54 = (uint64_t)v24 + 16;
            v55 = (void *)(v54 < v11 ? v54 : v9 + 4);
            v56 = (uint64_t)v26 + 16;
            v57 = (void *)(v56 < v11 ? v56 : v9 + 8);
            v40 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v27 << 32) | *(uint32_u *)v26) << 64) | (((uint64_t)*(uint32_u *)v24 << 32) | v50), v33), v_fmul32x4(v35, v40));
            v58 = v27 + 16;
            v27 = v58 < v11 ? v58 : v9 + 12;
            v59 = *(float_u *)v22;
            v60 = v_fadd32x4(v_fmul32x4(v40, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fmul32x4(v51, u128(0xbf8000003f800000, 0xbf8000003f800000)));
            v61 = *(float_u *)(v22 + ((uint64_t)a2->f0x10_16 << 2));
            v62 = v41 + v30;
            v63 = v42 + v32;
            v64 = v_fadd32x4(insert128(v60, (uint64_t)(v60 >> 64), 0, 64), v60);
            v65 = v_fadd32x4(v_fmul32x4(v40, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v51, u128(0xbf800000bf800000, 0x3f8000003f800000)));
            v37 = *(uint128_u *)local_198;
            v66 = v_fadd32x4(insert128(v65, (uint64_t)(v65 >> 64), 0, 64), v65);
            v67 = v_fadd32x4(v37, v40);
            v68 = v_fadd32x4(insert128(v67, (uint64_t)(v67 >> 64), 0, 64), v67);
            v69 = v59 + v61;
            v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), v68);
            v71 = v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 4, 4), v_shuffle32x4(v25, v25, 0, 0, 4, 4));
            v72 = v_fadd32x4(v37, v71);
            v73 = v_fadd32x4(v71, v40);
            *(float_u *)v22 = v59 * v62 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v64)) * v63;
            *(float_u *)(v22 + ((uint64_t)a2->f0x10_16 << 2)) = v61 * v62 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v66)) * v63;
            v16 = v2 * v16 + v69 - v15;
            if (v7 == 0) {
                v74 = v16;
            } else {
                v74 = *(float_u *)v23;
                v75 = (void *)(v23 + 4);
                *(float_u *)v23 = v16;
                v23 = v75 != v6 ? (uint64_t)v75 : v7;
            }
            v76 = v31 + 16;
            v77 = insert128(((uint128_t)as_u32(v12) << 96) | (((uint128_t)as_u32(v12) << 64) | (((uint64_t)as_u32(v12) << 32) | as_u32(v12))), as_u32(v12 * v74 + v13 * v14), 0, 32);
            v78 = v_shuffle32x4(v77, v77, 0, 0, 4, 4);
            *(uint128_u *)v31 = v_fadd32x4(v_shuffle32x4(v72, v_shuffle32x4(v72, v73, 3, 3, 4, 4), 1, 2, 4, 7), v78);
            v31 = v76 < v10 ? v76 : v8;
            v79 = v18 + 16;
            *(uint128_u *)v18 = v_fadd32x4(v_shuffle32x4(v73, v_shuffle32x4(v73, v72, 3, 3, 4, 4), 1, 2, 4, 7), v78);
            v18 = v79 < v11 ? v79 : v9;
            v20 = v47;
            v19 = v45;
            v28 = v49;
            v41 = v62;
            v42 = v63;
            v15 = v69;
            v14 = v74;
            v43 = v43 - 1;
            v22 = v22 + 4;
            v24 = v55;
            v26 = v57;
        } while (v43 != 0);
        *(ptr_u *)local_198 = v49;
        v14 = v74;
        v15 = v69;
        v28 = *(ptr_u *)local_198;
        v19 = v45;
        v20 = v47;
        v24 = v55;
        v26 = v57;
    }
    a1->f0x4c_f32 = v14;
    a1->f0x230_f32 = v15;
    a1->f0x234_f32 = v16;
    a1->f0xa0_64 = (uint64_t)v28;
    a1->f0xa8_64 = v5;
    a1->f0xb8_64 = (uint64_t)v24;
    a1->f0xc0_64 = (uint64_t)v26;
    *(uint128_u *)v36 = v37;
    *(uint128_u *)v39 = v40;
    a1->f0xc8_64 = v27;
    a1->f0x30_64 = v23;
    a1->f0x130_64 = v31;
    a1->f0x138_64 = v18;
    a1->f0x90_64 = (uint64_t)v19;
    a1->f0x98_64 = (uint64_t)v20;
    a1->f0xb0_64 = v21;
    return;
}
