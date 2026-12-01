/* sub_1410ca950 @ 0x1410ca950
 * 1501 bytes, 20 blocks, 369 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1410ca950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ca950_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ca950_0) == 144, "");

// 0x1410ca950 sub_1410ca950 (1501 bytes)
// likely: the result (heuristic)
int32_t sub_1410ca950(struct s_1410ca950_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v59;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v61, v62, v75, v80, v81;
    uint128_t v12, v14, v15, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v60, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77;
    uint64_t v38, v63, v78, v79;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = (void *)a5;
    v2 = a1->f0x70_32;
    v3 = a1->f0x6c_32;
    v4 = a1->f0x78_32;
    v5 = a1->f0x84_32;
    v6 = a6;
    v7 = a1->f0x60_32;
    *(uint32_u *)local_e8 = a1->f0x64_32;
    *(uint32_u *)&local_e8[8] = a1->f0x7c_32;
    v8 = a1->f0x68_32;
    *(uint32_u *)&local_e8[4] = v2;
    v9 = a1->f0x88_32;
    *(uint32_u *)local_d8 = v8 ^ 0x80000000;
    v10 = a1->f0x74_32;
    *(uint32_u *)&local_e8[12] = v9;
    v11 = a1->f0x80_32;
    v12 = *(uint128_u *)local_e8;
    *(uint32_u *)&local_d8[4] = v10 ^ 0x80000000;
    v13 = (uint128_t)a1->f0x8c_32 ^ 0x80000000;
    *(uint32_u *)local_c8 = v7;
    *(uint32_u *)&local_d8[12] = v13;
    *(uint32_u *)&local_c8[4] = v3;
    *(uint32_u *)&local_c8[8] = v4;
    *(uint32_u *)&local_c8[12] = v5;
    v14 = *(uint128_u *)local_c8;
    *(uint32_u *)&local_d8[8] = v11 ^ 0x80000000;
    v15 = *(uint128_u *)local_d8;
    for (;;) {
        v16 = a1->f0x0_32 - a1->f0x10_32;
        v17 = a1->f0x18_32;
        v18 = a1->f0x28_32;
        v19 = a1->f0x30_32;
        v20 = v6 < v16 ? v6 : v16;
        v21 = a1->f0x40_32;
        v22 = v17 - v18;
        v23 = a1->f0x58_32;
        v24 = v20 < v22 ? v20 : v22;
        v25 = v19 - v21;
        v26 = v24 < v25 ? v24 : v25;
        v27 = a1->f0x48_32;
        v28 = v27 - v23;
        v29 = v26 < v28 ? v26 : v28;
        v30 = v29 >> 2;
        if (v30 == 0) {
            v31 = v23;
            v32 = v18;
            v33 = v17;
            v34 = v21;
            v35 = v19;
            v36 = v27;
        } else {
            v37 = v23;
            v38 = v30;
            do {
                v39 = *(uint128_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x10_32 << 2));
                v40 = *(uint128_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x28_32 << 2));
                v41 = v_shuffle32x4(v39, v40, 0, 1, 4, 5);
                v42 = v_shuffle32x4(v39, v40, 2, 3, 6, 7);
                v43 = *(uint128_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x40_32 << 2));
                v44 = *(uint128_u *)(a1->f0x50_64 + ((uint64_t)v37 << 2));
                v45 = v_shuffle32x4(v43, v44, 0, 1, 4, 5);
                v46 = v_shuffle32x4(v43, v44, 2, 3, 6, 7);
                v47 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v41, v45, 0, 2, 4, 6), v12), v_fmul32x4(v15, v14));
                v48 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v41, v45, 1, 3, 5, 7), v12), v_fmul32x4(v47, v15));
                v49 = v_shuffle32x4(v47, v48, 2, 3, 6, 7);
                v50 = v_shuffle32x4(v47, v48, 0, 1, 4, 5);
                v51 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v46, 0, 2, 4, 6), v12), v_fmul32x4(v48, v15));
                v14 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v46, 1, 3, 5, 7), v12), v_fmul32x4(v51, v15));
                v52 = v_shuffle32x4(v51, v14, 2, 3, 6, 7);
                v53 = v_shuffle32x4(v49, v52, 0, 2, 4, 6);
                v54 = v_shuffle32x4(v49, v52, 1, 3, 5, 7);
                v55 = v_shuffle32x4(v51, v14, 0, 1, 4, 5);
                v56 = v_shuffle32x4(v50, v55, 0, 2, 4, 6);
                v57 = v_shuffle32x4(v50, v55, 1, 3, 5, 7);
                v58 = v_fadd32x4(v57, v56);
                *(uint128_u *)a3 = v_fsub32x4(v_fadd32x4(v_fadd32x4(v53, v56), *(uint128_u *)a3), v_fadd32x4(v54, v57));
                a3 = a3 + 16;
                *(uint128_u *)a4 = v_fsub32x4(v_fadd32x4(v58, *(uint128_u *)a4), v_fadd32x4(v54, v53));
                a4 = a4 + 16;
                *(uint128_u *)v1 = v_fsub32x4(v_fadd32x4(v_fadd32x4(v54, v56), *(uint128_u *)v1), v_fadd32x4(v53, v57));
                v1 = v1 + 16;
                v59 = a2 + 16;
                v60 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fadd32x4(v58, v53), v54), u128(0xbf000000bf000000, 0xbf000000bf000000)), *(uint128_u *)a2);
                *(uint128_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x10_32 << 2)) = v_fadd32x4(v57, v60);
                a1->f0x10_32 = a1->f0x10_32 + 4;
                *(uint128_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x28_32 << 2)) = v_fadd32x4(v53, v60);
                a1->f0x28_32 = a1->f0x28_32 + 4;
                *(uint128_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x40_32 << 2)) = v_fadd32x4(v54, v60);
                a1->f0x40_32 = a1->f0x40_32 + 4;
                *(uint128_u *)(a1->f0x50_64 + ((uint64_t)a1->f0x58_32 << 2)) = v_fadd32x4(v56, v60);
                v61 = a1->f0x58_32 + 4;
                a1->f0x58_32 = v61;
                v37 = v61;
                a2 = v59;
                v38 = v38 - 1;
            } while (v38 != 0);
            v31 = v61;
            a2 = v59;
            v32 = a1->f0x28_32;
            v33 = a1->f0x18_32;
            v34 = a1->f0x40_32;
            v35 = a1->f0x30_32;
            v36 = a1->f0x48_32;
            v7 = v14;
            v3 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
            v4 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
            v5 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
        }
        v62 = v29 & 0xfffffffc;
        if (v62 < v29) {
            v63 = v29 - v62;
            do {
                v64 = insert128((uint128_t)(((uint64_t)*(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x10_32 << 2)) << 32) | 0), *(uint32_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x28_32 << 2)), 0, 32);
                v65 = insert128(v_shuffle32x4(v64, v64, 2, 1, 4, 7), *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x40_32 << 2)), 0, 32);
                v66 = insert128(v_shuffle32x4(v65, v65, 3, 1, 6, 4), *(uint32_u *)(a1->f0x50_64 + ((uint64_t)v31 << 2)), 0, 32);
                v14 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 1, 2, 7, 4), v12), v_fmul32x4(v15, v14));
                v67 = v_fmul32x4(u128(0xbf8000003f800000, 0xbf8000003f800000), v14);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 1, 0, 7, 6), v67);
                *(float_u *)a3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 2, 3, 4, 5), v68)) + *(float_u *)a3;
                v69 = v_fmul32x4(u128(0xbf800000bf800000, 0x3f8000003f800000), v14);
                a3 = a3 + 4;
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 1, 0, 7, 6), v69);
                *(float_u *)a4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 2, 3, 4, 5), v70)) + *(float_u *)a4;
                v71 = v_fmul32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v14);
                a4 = a4 + 4;
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 1, 0, 7, 6), v71);
                *(float_u *)v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 2, 3, 4, 5), v72)) + *(float_u *)v1;
                v1 = v1 + 4;
                v73 = v_fmul32x4(v14, u128(0xbf000000bf000000, 0xbf000000bf000000));
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 1, 0, 7, 6), v73);
                v75 = *(uint32_u *)a2;
                a2 = a2 + 4;
                v76 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v74, v74, 2, 3, 4, 5), v74), v14);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 1, 2, 7, 4), ((uint128_t)v75 << 96) | (((uint128_t)v75 << 64) | (((uint64_t)v75 << 32) | v75)));
                *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x10_32 << 2)) = v77;
                v78 = a1->f0x28_32;
                a1->f0x10_32 = a1->f0x10_32 + 1;
                *(uint32_u *)(a1->f0x20_64 + (v78 << 2)) = v_shuffle32x4(v77, v77, 1, 1, 5, 5);
                a1->f0x28_32 = a1->f0x28_32 + 1;
                *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x40_32 << 2)) = v_shuffle32x4(v77, v77, 2, 2, 6, 6);
                v79 = a1->f0x58_32;
                a1->f0x40_32 = a1->f0x40_32 + 1;
                *(uint32_u *)(a1->f0x50_64 + (v79 << 2)) = v_shuffle32x4(v77, v77, 3, 3, 7, 7);
                v80 = a1->f0x58_32 + 1;
                a1->f0x58_32 = v80;
                v31 = v80;
                v63 = v63 - 1;
            } while (v63 != 0);
            v32 = a1->f0x28_32;
            v33 = a1->f0x18_32;
            v34 = a1->f0x40_32;
            v35 = a1->f0x30_32;
            v31 = v80;
            v36 = a1->f0x48_32;
            v7 = v14;
            v3 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
            v4 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
            v5 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
        }
        if (a1->f0x10_32 != a1->f0x0_32) {
            v81 = 0;
        } else {
            a1->f0x10_32 = 0;
            v81 = 0;
        }
        if (v32 == v33) {
            a1->f0x28_32 = v81;
        }
        if (v34 == v35) {
            a1->f0x40_32 = v81;
        }
        if (v31 == v36) {
            a1->f0x58_32 = v81;
        }
        if (v6 != v29) {
            v6 = v6 - v29;
        } else {
            break;
        }
    }
    a1->f0x60_32 = v7;
    a1->f0x6c_32 = v3;
    a1->f0x78_32 = v4;
    a1->f0x84_32 = v5;
    return v81;
}
