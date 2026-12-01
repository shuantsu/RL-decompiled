/* sub_1410f9270 @ 0x1410f9270
 * 1135 bytes, 9 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410f9270(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f9270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f9270_1) == 20, "");

struct s_1410f9270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f9270_32 * */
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
    uint8_t _pad_0xb0[96];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[24];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[24];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[216];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f9270_0) == 580, "");

struct s_1410f9270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f9270_32) == 28, "");

// 0x1410f9270 sub_1410f9270 (1135 bytes)
// likely: that there is no result (heuristic)
void sub_1410f9270(struct s_1410f9270_0 *a1, struct s_1410f9270_1 *a2)
{
    struct s_1410f9270_32 *v1;
    float v2, v3, v12, v13, v14, v15, v16, v17, v25, v26, v29, v30, v31, v34, v35, v40, v43, v50, v52;
    uint16_t v4;
    uint128_t v5, v19, v22, v28, v44, v45, v46, v47, v48, v49, v51, v55;
    uint64_t v6, v7, v11, v21, v23, v27, v33, v37, v39, v42, v54;
    void *v8, *v9, *v10, *v18, *v20, *v24, *v36, *v38, *v41, *v53;
    uint32_t v32;

    v1 = (struct s_1410f9270_32 *)a1->f0x10_64;
    v2 = a1->f0x240_f32;
    v3 = a1->f0x23c_f32;
    v4 = a2->f0x12_16;
    v5 = *(uint128_u *)((void *)a1 + 432);
    v6 = a1->f0x110_64;
    v7 = a1->f0x150_64;
    v8 = (void *)a1->f0x90_64;
    v9 = (void *)a1->f0x98_64;
    v10 = (void *)a1->f0xa0_64;
    v11 = a1->f0xa8_64;
    v12 = a1->f0x234_f32;
    v13 = a1->f0x44_f32;
    v14 = a1->f0x48_f32;
    v15 = a1->f0x238_f32;
    v16 = a1->f0x4c_f32;
    v17 = a1->f0x230_f32;
    v18 = (void *)a1 + 496;
    v19 = *(uint128_u *)v18;
    v20 = (void *)a2->f0x0_64;
    v21 = a1->f0x30_64;
    v22 = insert128(0xc0000000, as_u32(-2.0f / (float)(int64_t)(uint64_t)v1->f0x18_32), 0, 32);
    v23 = a1->f0x28_64;
    v24 = (void *)a1->f0x38_64;
    v25 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x10_16));
    v26 = (v1->f0x10_f32 - v3) * v25;
    v27 = a1->f0x130_64;
    v28 = *(uint128_u *)((void *)a1 + 368);
    v29 = (v1->f0x14_f32 - v2) * v25;
    if (v4 != 0) {
        v30 = v3;
        v31 = v2;
        v32 = v4;
        do {
            v33 = (uint64_t)v8 + 16;
            v34 = v30 + v26;
            v35 = v31 + v29;
            v36 = (void *)(v33 < v7 ? v33 : v6);
            v37 = (uint64_t)v9 + 16;
            v38 = (void *)(v37 < v7 ? v37 : v6 + 4);
            v39 = (uint64_t)v10 + 16;
            v40 = *(float_u *)v20;
            v41 = (void *)(v39 < v7 ? v39 : v6 + 8);
            v42 = v11 + 16;
            v19 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v11 << 32) | *(uint32_u *)v10) << 64) | (((uint64_t)*(uint32_u *)v9 << 32) | *(uint32_u *)v8), v28), v_fmul32x4(v19, v5));
            v11 = v42 < v7 ? v42 : v6 + 12;
            v43 = *(float_u *)(v20 + ((uint64_t)a2->f0x10_16 << 2));
            v44 = v_fmul32x4(v19, u128(0xbf8000003f800000, 0xbf8000003f800000));
            v45 = v_fadd32x4(insert128(v44, (uint64_t)(v44 >> 64), 0, 64), v44);
            v46 = v_fmul32x4(v19, u128(0xbf800000bf800000, 0x3f8000003f800000));
            v47 = v_fadd32x4(insert128(v46, (uint64_t)(v46 >> 64), 0, 64), v46);
            v48 = v_fadd32x4(insert128(v19, (uint64_t)(v19 >> 64), 0, 64), v19);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v48);
            v50 = v40 + v43;
            *(float_u *)v20 = v40 * v34 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v45)) * v35;
            v51 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 4, 4), v_shuffle32x4(v22, v22, 0, 0, 4, 4)), v19);
            *(float_u *)(v20 + ((uint64_t)a2->f0x10_16 << 2)) = v43 * v34 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v47)) * v35;
            v12 = v15 * v12 + v50 - v17;
            if (v23 == 0) {
                v52 = v12;
            } else {
                v52 = *(float_u *)v21;
                v53 = (void *)(v21 + 4);
                *(float_u *)v21 = v12;
                v21 = v53 != v24 ? (uint64_t)v53 : v23;
            }
            v54 = v27 + 16;
            v55 = insert128(((uint128_t)as_u32(v13) << 96) | (((uint128_t)as_u32(v13) << 64) | (((uint64_t)as_u32(v13) << 32) | as_u32(v13))), as_u32(v13 * v52 + v14 * v16), 0, 32);
            *(uint128_u *)v27 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 0, 4, 4), v_shuffle32x4(v51, v_shuffle32x4(v51, v51, 3, 3, 4, 4), 1, 2, 4, 7));
            v27 = v54 < v7 ? v54 : v6;
            v9 = v38;
            v8 = v36;
            v10 = v41;
            v30 = v34;
            v31 = v35;
            v17 = v50;
            v16 = v52;
            v32 = v32 - 1;
            v20 = v20 + 4;
        } while (v32 != 0);
        v16 = v52;
        v17 = v50;
        v8 = v36;
        v9 = v38;
        v10 = v41;
    }
    a1->f0x4c_f32 = v16;
    a1->f0x230_f32 = v17;
    a1->f0x234_f32 = v12;
    a1->f0x90_64 = (uint64_t)v8;
    *(uint128_u *)v18 = v19;
    a1->f0x30_64 = v21;
    a1->f0x130_64 = v27;
    a1->f0x98_64 = (uint64_t)v9;
    a1->f0xa0_64 = (uint64_t)v10;
    a1->f0xa8_64 = v11;
    return;
}
