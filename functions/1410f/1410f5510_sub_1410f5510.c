/* sub_1410f5510 @ 0x1410f5510
 * 1484 bytes, 8 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410f5510(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f5510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f5510_32 * */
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
_Static_assert(sizeof(struct s_1410f5510_0) == 580, "");

struct s_1410f5510_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f5510_1) == 20, "");

struct s_1410f5510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f5510_32) == 28, "");

// 0x1410f5510 sub_1410f5510 (1484 bytes)
// likely: that there is no result (heuristic)
void sub_1410f5510(struct s_1410f5510_0 *a1, struct s_1410f5510_1 *a2)
{
    struct s_1410f5510_32 *v1;
    float v2, v4, v12, v13, v14, v15, v16, v17, v18, v29, v31, v42, v43, v60, v64, v66, v72;
    uint64_t v3, v6, v7, v8, v9, v10, v11, v19, v21, v26, v30, v45, v47, v49, v53, v54, v55, v57, v59,
        v74, v77;
    void *v5, *v20, *v22, *v23, *v24, *v28, *v37, *v39, *v41, *v46, *v48, *v50, *v56, *v58, *v73;
    uint128_t v25, v27, v32, v33, v34, v35, v38, v40, v52, v61, v62, v63, v65, v67, v68, v69, v70, v71,
        v75, v76;
    uint16_t v36;
    uint32_t v44, v51;
    uint8_t local_178[16];

    v1 = (struct s_1410f5510_32 *)a1->f0x10_64;
    v2 = a1->f0x240_f32;
    v3 = a1->f0xa8_64;
    v4 = a1->f0x23c_f32;
    v5 = (void *)a1->f0x38_64;
    v6 = a1->f0x28_64;
    v7 = a1->f0x110_64;
    v8 = a1->f0x118_64;
    v9 = a1->f0x150_64;
    v10 = a1->f0x158_64;
    v11 = a1->f0x130_64;
    v12 = a1->f0x44_f32;
    v13 = a1->f0x48_f32;
    v14 = v1->f0x10_f32 - v4;
    v15 = a1->f0x238_f32;
    v16 = a1->f0x4c_f32;
    v17 = a1->f0x230_f32;
    v18 = a1->f0x234_f32;
    v19 = a1->f0x138_64;
    v20 = (void *)a1->f0x90_64;
    v21 = a1->f0xb0_64;
    v22 = (void *)a2->f0x0_64;
    v23 = (void *)a1->f0xb8_64;
    v24 = (void *)a1->f0xc0_64;
    v25 = insert128(0xc0000000, as_u32(-2.0f / (float)(int64_t)(uint64_t)v1->f0x18_32), 0, 32);
    v26 = a1->f0xc8_64;
    v27 = v_sitof32x4((uint128_t)a2->f0x10_16);
    *(uint64_u *)local_178 = a1->f0x98_64;
    v28 = (void *)a1->f0xa0_64;
    v29 = 1.0f / as_f32((uint32_t)v27);
    v30 = a1->f0x30_64;
    v31 = (v1->f0x14_f32 - v2) * v29;
    v32 = *(uint128_u *)((void *)a1 + 368);
    v33 = *(uint128_u *)((void *)a1 + 384);
    v34 = *(uint128_u *)((void *)a1 + 432);
    v35 = *(uint128_u *)((void *)a1 + 448);
    v36 = a2->f0x12_16;
    v37 = (void *)a1 + 512;
    v38 = *(uint128_u *)v37;
    v39 = (void *)a1 + 496;
    v40 = *(uint128_u *)v39;
    v41 = *(ptr_u *)local_178;
    if (v36 != 0) {
        v42 = v2;
        v43 = v4;
        v44 = v36;
        do {
            v45 = (uint64_t)v20 + 16;
            v46 = (void *)(v45 < v9 ? v45 : v7);
            v47 = (uint64_t)v41 + 16;
            v48 = (void *)(v47 < v9 ? v47 : v7 + 4);
            v49 = (uint64_t)v28 + 16;
            v50 = (void *)(v49 < v9 ? v49 : v7 + 8);
            v51 = *(uint32_u *)v21;
            v52 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v3 << 32) | *(uint32_u *)v28) << 64) | (((uint64_t)*(uint32_u *)v41 << 32) | *(uint32_u *)v20), v32), v_fmul32x4(v34, v40));
            v53 = v3 + 16;
            v3 = v53 < v9 ? v53 : v7 + 12;
            *(uint128_u *)local_178 = v52;
            v54 = v21 + 16;
            v21 = v54 < v10 ? v54 : v8;
            v55 = (uint64_t)v23 + 16;
            v56 = (void *)(v55 < v10 ? v55 : v8 + 4);
            v57 = (uint64_t)v24 + 16;
            v58 = (void *)(v57 < v10 ? v57 : v8 + 8);
            v38 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v26 << 32) | *(uint32_u *)v24) << 64) | (((uint64_t)*(uint32_u *)v23 << 32) | v51), v33), v_fmul32x4(v35, v38));
            v59 = v26 + 16;
            v26 = v59 < v10 ? v59 : v8 + 12;
            v60 = *(float_u *)v22;
            v61 = v_fadd32x4(v_fmul32x4(v38, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fmul32x4(v52, u128(0xbf8000003f800000, 0xbf8000003f800000)));
            v62 = *(uint128_u *)local_178;
            v63 = v_fadd32x4(insert128(v61, (uint64_t)(v61 >> 64), 0, 64), v61);
            v64 = v42 + v31;
            v65 = v_fadd32x4(v38, v62);
            v66 = v43 + v14 * v29;
            v67 = v_fadd32x4(insert128(v65, (uint64_t)(v65 >> 64), 0, 64), v65);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v67);
            v69 = v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 4, 4), v_shuffle32x4(v25, v25, 0, 0, 4, 4));
            v70 = v_fadd32x4(v62, v69);
            v71 = v_fadd32x4(v38, v69);
            *(float_u *)v22 = v60 * v66 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v63)) * v64;
            v18 = v15 * v18 + v60 - v17;
            if (v6 == 0) {
                v72 = v18;
            } else {
                v72 = *(float_u *)v30;
                v73 = (void *)(v30 + 4);
                *(float_u *)v30 = v18;
                v30 = v73 != v5 ? (uint64_t)v73 : v6;
            }
            v74 = v11 + 16;
            v75 = insert128(((uint128_t)as_u32(v12) << 96) | (((uint128_t)as_u32(v12) << 64) | (((uint64_t)as_u32(v12) << 32) | as_u32(v12))), as_u32(v12 * v72 + v13 * v16), 0, 32);
            v76 = v_shuffle32x4(v75, v75, 0, 0, 4, 4);
            *(uint128_u *)v11 = v_fadd32x4(v_shuffle32x4(v70, v_shuffle32x4(v70, v71, 3, 3, 4, 4), 1, 2, 4, 7), v76);
            v40 = *(uint128_u *)local_178;
            v11 = v74 < v9 ? v74 : v7;
            v77 = v19 + 16;
            *(uint128_u *)v19 = v_fadd32x4(v_shuffle32x4(v71, v_shuffle32x4(v71, v70, 3, 3, 4, 4), 1, 2, 4, 7), v76);
            v19 = v77 < v10 ? v77 : v8;
            v41 = v48;
            v20 = v46;
            v28 = v50;
            v42 = v64;
            v43 = v66;
            v17 = v60;
            v16 = v72;
            v44 = v44 - 1;
            v23 = v56;
            v22 = v22 + 4;
            v24 = v58;
        } while (v44 != 0);
        v16 = v72;
        v17 = v60;
        v28 = v50;
        v20 = v46;
        v41 = v48;
        v23 = v56;
        v24 = v58;
    }
    a1->f0x4c_f32 = v16;
    a1->f0x230_f32 = v17;
    a1->f0x234_f32 = v18;
    a1->f0xa0_64 = (uint64_t)v28;
    a1->f0xa8_64 = v3;
    a1->f0xb8_64 = (uint64_t)v23;
    a1->f0xc0_64 = (uint64_t)v24;
    a1->f0xc8_64 = v26;
    a1->f0x30_64 = v30;
    *(uint128_u *)v39 = v40;
    *(uint128_u *)v37 = v38;
    a1->f0x130_64 = v11;
    a1->f0x138_64 = v19;
    a1->f0x90_64 = (uint64_t)v20;
    a1->f0x98_64 = (uint64_t)v41;
    a1->f0xb0_64 = v21;
    return;
}
