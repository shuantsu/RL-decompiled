/* sub_141356b50 @ 0x141356b50
 * 1500 bytes, 15 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141356b50(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141356b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141356b50_32 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141356b50_0) == 64, "");

struct s_141356b50_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141356b50_32) == 64, "");

// 0x141356b50 sub_141356b50 (1500 bytes)
// likely: that there is no result (heuristic)
void sub_141356b50(struct s_141356b50_0 *a1)
{
    void *v1, *v2, *v3, *v43, *v44, *v45, *v46, *v47, *v48, *v60, *v61, *v64, *v66, *v68, *v70;
    uint64_t v4, v31, v49;
    uint32_t v5;
    struct s_141356b50_32 *v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v62,
        v63, v65, v67, v69;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x24_64;
    v5 = a1->f0x3c_32;
    v6 = (struct s_141356b50_32 *)a1->f0x10_64;
    v7 = v6->f0x18_f32;
    v8 = v6->f0x10_f32;
    v9 = v6->f0x0_f32;
    v10 = v6->f0x4_f32;
    v11 = v6->f0x8_f32;
    v12 = v6->f0xc_f32;
    v13 = v6->f0x14_f32;
    v14 = v6->f0x1c_f32;
    v15 = v6->f0x24_f32;
    v16 = v6->f0x2c_f32;
    v17 = v6->f0x34_f32;
    v18 = v6->f0x3c_f32;
    *(float_u *)&local_118[8] = v7;
    v19 = v6->f0x20_f32;
    *(float_u *)local_108 = v19;
    v20 = v6->f0x28_f32;
    *(float_u *)&local_108[8] = v20;
    v21 = v6->f0x30_f32;
    *(float_u *)local_f8 = v21;
    v22 = v6->f0x38_f32;
    *(float_u *)&local_f8[8] = v22;
    *(float_u *)local_128 = v9;
    *(float_u *)&local_128[4] = v10;
    *(float_u *)&local_128[8] = v11;
    *(float_u *)&local_128[12] = v12;
    *(float_u *)local_118 = v8;
    *(float_u *)&local_118[4] = v13;
    *(float_u *)&local_118[12] = v14;
    *(float_u *)&local_108[4] = v15;
    *(float_u *)&local_108[12] = v16;
    *(float_u *)&local_f8[4] = v17;
    *(float_u *)&local_f8[12] = v18;
    if (v1 != NULL) {
        v23 = *(uint128_u *)v1;
        v24 = *(uint128_u *)(v1 + 16);
        v25 = *(uint128_u *)(v1 + 32);
        v26 = *(uint128_u *)(v1 + 48);
        if (v4 == 0) {
            return;
        }
        v27 = *(uint128_u *)local_128;
        v28 = *(uint128_u *)local_118;
        v29 = *(uint128_u *)local_108;
        v30 = *(uint128_u *)local_f8;
        v31 = ((v4 - 1) >> 1) + 1;
        for (;;) {
            v32 = *(float_u *)(v2 + 4);
            v33 = *(float_u *)v2;
            v34 = v10 * v32 + v9 * v33;
            v35 = v13 * v32;
            v36 = v14 * v32;
            v37 = v12 * v32 + v11 * v33;
            v38 = v15 * v32;
            v39 = v16 * v32;
            v40 = v17 * v32;
            v41 = v18 * v32;
            if (v5 == 0) {
                *(float_u *)v3 = v34;
                *(float_u *)(v3 + 4) = v37;
                *(float_u *)(v3 + 8) = v35 + v8 * v33;
                *(float_u *)(v3 + 12) = v36 + v7 * v33;
                *(float_u *)(v3 + 16) = v38 + v19 * v33;
                *(float_u *)(v3 + 20) = v39 + v20 * v33;
                *(float_u *)(v3 + 24) = v40 + v21 * v33;
                v42 = v41 + v22 * v33;
            } else {
                *(float_u *)v3 = v34 + *(float_u *)v3;
                v43 = v3 + 4;
                *(float_u *)v43 = v37 + *(float_u *)v43;
                v44 = v3 + 8;
                *(float_u *)v44 = v35 + v8 * v33 + *(float_u *)v44;
                v45 = v3 + 12;
                *(float_u *)v45 = v36 + v7 * v33 + *(float_u *)v45;
                v46 = v3 + 16;
                *(float_u *)v46 = v38 + v19 * v33 + *(float_u *)v46;
                v47 = v3 + 20;
                *(float_u *)v47 = v39 + v20 * v33 + *(float_u *)v47;
                v48 = v3 + 24;
                *(float_u *)v48 = v40 + v21 * v33 + *(float_u *)v48;
                v42 = v41 + v22 * v33 + *(float_u *)(v3 + 28);
            }
            *(float_u *)(v3 + 28) = v42;
            v27 = v_fadd32x4(v27, v23);
            v28 = v_fadd32x4(v28, v24);
            v29 = v_fadd32x4(v29, v25);
            v30 = v_fadd32x4(v30, v26);
            *(uint128_u *)local_128 = v27;
            *(uint128_u *)local_118 = v28;
            *(uint128_u *)local_108 = v29;
            *(uint128_u *)local_f8 = v30;
            if (v31 == 1) break;
            v2 = v2 + 8;
            v10 = *(float_u *)&local_128[4];
            v9 = *(float_u *)local_128;
            v12 = *(float_u *)&local_128[12];
            v11 = *(float_u *)&local_128[8];
            v13 = *(float_u *)&local_118[4];
            v14 = *(float_u *)&local_118[12];
            v15 = *(float_u *)&local_108[4];
            v16 = *(float_u *)&local_108[12];
            v17 = *(float_u *)&local_f8[4];
            v18 = *(float_u *)&local_f8[12];
            v3 = v3 + 32;
            v31 = v31 - 1;
            v7 = *(float_u *)&local_118[8];
            v8 = *(float_u *)local_118;
            v22 = *(float_u *)&local_f8[8];
            v21 = *(float_u *)local_f8;
            v20 = *(float_u *)&local_108[8];
            v19 = *(float_u *)local_108;
        }
    } else {
        if (v4 == 0) {
            return;
        }
        v49 = ((v4 - 1) >> 1) + 1;
        do {
            v50 = *(float_u *)v2;
            v51 = *(float_u *)(v2 + 4);
            v52 = v10 * v51 + v9 * v50;
            v53 = v12 * v51 + v11 * v50;
            v54 = v8 * v50;
            if (v5 == 0) {
                *(float_u *)v3 = v52;
                *(float_u *)(v3 + 4) = v53;
                v55 = v14 * v51 + v6->f0x18_f32 * v50;
                *(float_u *)(v3 + 8) = v13 * v51 + v54;
                v56 = v6->f0x20_f32 * v50;
                *(float_u *)(v3 + 12) = v55;
                v57 = v16 * v51 + v6->f0x28_f32 * v50;
                *(float_u *)(v3 + 16) = v15 * v51 + v56;
                v58 = v6->f0x30_f32 * v50;
                *(float_u *)(v3 + 20) = v57;
                v59 = v18 * v51 + v6->f0x38_f32 * v50;
                *(float_u *)(v3 + 24) = v17 * v51 + v58;
            } else {
                *(float_u *)v3 = v52 + *(float_u *)v3;
                v60 = v3 + 4;
                *(float_u *)v60 = v53 + *(float_u *)v60;
                v61 = v3 + 8;
                v62 = v14 * v51 + v6->f0x18_f32 * v50;
                v63 = v6->f0x20_f32 * v50;
                *(float_u *)v61 = v13 * v51 + v54 + *(float_u *)v61;
                v64 = v3 + 12;
                v65 = v6->f0x28_f32 * v50;
                *(float_u *)v64 = v62 + *(float_u *)v64;
                v66 = v3 + 16;
                v67 = v6->f0x30_f32 * v50;
                *(float_u *)v66 = v15 * v51 + v63 + *(float_u *)v66;
                v68 = v3 + 20;
                v69 = v6->f0x38_f32 * v50;
                *(float_u *)v68 = v16 * v51 + v65 + *(float_u *)v68;
                v70 = v3 + 24;
                *(float_u *)v70 = v17 * v51 + v67 + *(float_u *)v70;
                v59 = v18 * v51 + v69 + *(float_u *)(v3 + 28);
            }
            *(float_u *)(v3 + 28) = v59;
            v2 = v2 + 8;
            v3 = v3 + 32;
            v49 = v49 - 1;
        } while (v49 != 0);
    }
    return;
}
