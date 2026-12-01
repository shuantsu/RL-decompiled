/* sub_1410caf30 @ 0x1410caf30
 * 1385 bytes, 19 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410caf30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410caf30_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1410caf30_0) == 144, "");

// 0x1410caf30 sub_1410caf30 (1385 bytes)
// likely: that there is no result (heuristic)
void sub_1410caf30(struct s_1410caf30_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v59, v60, v71, v80;
    uint128_t v9, v11, v12, v13, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v58, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73;
    uint64_t v36, v61, v74, v76, v78;
    void *v57, *v75, *v77, *v79;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = a1->f0x70_32;
    v2 = a1->f0x6c_32;
    v3 = a1->f0x78_32;
    v4 = a1->f0x84_32;
    v5 = a5;
    *(uint32_u *)local_d8 = a1->f0x64_32;
    v6 = a1->f0x60_32;
    *(uint32_u *)&local_d8[8] = a1->f0x7c_32;
    *(uint32_u *)local_c8 = a1->f0x68_32 ^ 0x80000000;
    v7 = a1->f0x74_32;
    *(uint32_u *)&local_d8[4] = v1;
    v8 = a1->f0x88_32;
    *(uint32_u *)&local_c8[4] = v7 ^ 0x80000000;
    v9 = a1->f0x8c_32;
    *(uint32_u *)&local_d8[12] = v8;
    v10 = a1->f0x80_32;
    v11 = *(uint128_u *)local_d8;
    *(uint32_u *)&local_c8[12] = v9 ^ 0x80000000;
    *(uint32_u *)local_b8 = v6;
    *(uint32_u *)&local_b8[4] = v2;
    *(uint32_u *)&local_b8[8] = v3;
    *(uint32_u *)&local_b8[12] = v4;
    v12 = *(uint128_u *)local_b8;
    *(uint32_u *)&local_c8[8] = v10 ^ 0x80000000;
    v13 = *(uint128_u *)local_c8;
    for (;;) {
        v14 = a1->f0x0_32 - a1->f0x10_32;
        v15 = a1->f0x18_32;
        v16 = a1->f0x28_32;
        v17 = a1->f0x30_32;
        v18 = v5 < v14 ? v5 : v14;
        v19 = a1->f0x40_32;
        v20 = v15 - v16;
        v21 = a1->f0x58_32;
        v22 = v18 < v20 ? v18 : v20;
        v23 = v17 - v19;
        v24 = v22 < v23 ? v22 : v23;
        v25 = a1->f0x48_32;
        v26 = v25 - v21;
        v27 = v24 < v26 ? v24 : v26;
        v28 = v27 >> 2;
        if (v28 == 0) {
            v29 = v21;
            v30 = v16;
            v31 = v15;
            v32 = v19;
            v33 = v17;
            v34 = v25;
        } else {
            v35 = v21;
            v36 = v28;
            do {
                v37 = *(uint128_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x10_32 << 2));
                v38 = *(uint128_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x28_32 << 2));
                v39 = v_shuffle32x4(v37, v38, 0, 1, 4, 5);
                v40 = v_shuffle32x4(v37, v38, 2, 3, 6, 7);
                v41 = *(uint128_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x40_32 << 2));
                v42 = *(uint128_u *)(a1->f0x50_64 + ((uint64_t)v35 << 2));
                v43 = v_shuffle32x4(v41, v42, 0, 1, 4, 5);
                v44 = v_shuffle32x4(v41, v42, 2, 3, 6, 7);
                v45 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v43, 0, 2, 4, 6), v11), v_fmul32x4(v13, v12));
                v46 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v43, 1, 3, 5, 7), v11), v_fmul32x4(v45, v13));
                v47 = v_shuffle32x4(v45, v46, 2, 3, 6, 7);
                v48 = v_shuffle32x4(v45, v46, 0, 1, 4, 5);
                v49 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v44, 0, 2, 4, 6), v11), v_fmul32x4(v46, v13));
                v12 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v44, 1, 3, 5, 7), v11), v_fmul32x4(v49, v13));
                v50 = v_shuffle32x4(v49, v12, 2, 3, 6, 7);
                v51 = v_shuffle32x4(v47, v50, 0, 2, 4, 6);
                v52 = v_shuffle32x4(v49, v12, 0, 1, 4, 5);
                v53 = v_shuffle32x4(v48, v52, 1, 3, 5, 7);
                v54 = v_shuffle32x4(v48, v52, 0, 2, 4, 6);
                v55 = v_shuffle32x4(v47, v50, 1, 3, 5, 7);
                v56 = v_fadd32x4(v53, v54);
                *(uint128_u *)a3 = v_fsub32x4(v_fadd32x4(v_fadd32x4(v51, v54), *(uint128_u *)a3), v_fadd32x4(v55, v53));
                a3 = a3 + 16;
                *(uint128_u *)a4 = v_fsub32x4(v_fadd32x4(v56, *(uint128_u *)a4), v_fadd32x4(v55, v51));
                a4 = a4 + 16;
                v57 = a2 + 16;
                v58 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fadd32x4(v56, v51), v55), u128(0xbf000000bf000000, 0xbf000000bf000000)), *(uint128_u *)a2);
                *(uint128_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x10_32 << 2)) = v_fadd32x4(v53, v58);
                a1->f0x10_32 = a1->f0x10_32 + 4;
                *(uint128_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x28_32 << 2)) = v_fadd32x4(v51, v58);
                a1->f0x28_32 = a1->f0x28_32 + 4;
                *(uint128_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x40_32 << 2)) = v_fadd32x4(v55, v58);
                a1->f0x40_32 = a1->f0x40_32 + 4;
                *(uint128_u *)(a1->f0x50_64 + ((uint64_t)a1->f0x58_32 << 2)) = v_fadd32x4(v54, v58);
                v59 = a1->f0x58_32 + 4;
                a1->f0x58_32 = v59;
                v35 = v59;
                a2 = v57;
                v36 = v36 - 1;
            } while (v36 != 0);
            v29 = v59;
            a2 = v57;
            v30 = a1->f0x28_32;
            v31 = a1->f0x18_32;
            v32 = a1->f0x40_32;
            v33 = a1->f0x30_32;
            v34 = a1->f0x48_32;
            v6 = v12;
            v2 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
            v3 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
            v4 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
        }
        v60 = v27 & 0xfffffffc;
        if (v60 < v27) {
            v61 = v27 - v60;
            do {
                v62 = insert128((uint128_t)(((uint64_t)*(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x10_32 << 2)) << 32) | 0), *(uint32_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x28_32 << 2)), 0, 32);
                v63 = insert128(v_shuffle32x4(v62, v62, 2, 1, 4, 7), *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x40_32 << 2)), 0, 32);
                v64 = insert128(v_shuffle32x4(v63, v63, 3, 1, 6, 4), *(uint32_u *)(a1->f0x50_64 + ((uint64_t)v29 << 2)), 0, 32);
                v12 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 1, 2, 7, 4), v11), v_fmul32x4(v13, v12));
                v65 = v_fmul32x4(v12, u128(0xbf8000003f800000, 0xbf8000003f800000));
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 1, 0, 7, 6), v65);
                *(float_u *)a3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 2, 3, 4, 5), v66)) + *(float_u *)a3;
                v67 = v_fmul32x4(v12, u128(0xbf800000bf800000, 0x3f8000003f800000));
                a3 = a3 + 4;
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 1, 0, 7, 6), v67);
                *(float_u *)a4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 2, 3, 4, 5), v68)) + *(float_u *)a4;
                a4 = a4 + 4;
                v69 = v_fmul32x4(v12, u128(0xbf000000bf000000, 0xbf000000bf000000));
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 1, 0, 7, 6), v69);
                v71 = *(uint32_u *)a2;
                a2 = a2 + 4;
                v72 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 2, 3, 4, 5), v70), v12);
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 1, 2, 7, 4), ((uint128_t)v71 << 96) | (((uint128_t)v71 << 64) | (((uint64_t)v71 << 32) | v71)));
                *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x10_32 << 2)) = v73;
                v74 = a1->f0x28_32;
                v75 = (void *)a1->f0x20_64;
                a1->f0x10_32 = a1->f0x10_32 + 1;
                *(uint32_u *)(v75 + (v74 << 2)) = v_shuffle32x4(v73, v73, 1, 1, 5, 5);
                v76 = a1->f0x40_32;
                v77 = (void *)a1->f0x38_64;
                a1->f0x28_32 = a1->f0x28_32 + 1;
                *(uint32_u *)(v77 + (v76 << 2)) = v_shuffle32x4(v73, v73, 2, 2, 6, 6);
                v78 = a1->f0x58_32;
                v79 = (void *)a1->f0x50_64;
                a1->f0x40_32 = a1->f0x40_32 + 1;
                *(uint32_u *)(v79 + (v78 << 2)) = v_shuffle32x4(v73, v73, 3, 3, 7, 7);
                v80 = a1->f0x58_32 + 1;
                a1->f0x58_32 = v80;
                v29 = v80;
                v61 = v61 - 1;
            } while (v61 != 0);
            v30 = a1->f0x28_32;
            v31 = a1->f0x18_32;
            v32 = a1->f0x40_32;
            v33 = a1->f0x30_32;
            v29 = v80;
            v34 = a1->f0x48_32;
            v6 = v12;
            v2 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
            v3 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
            v4 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
        }
        if (a1->f0x10_32 == a1->f0x0_32) {
            a1->f0x10_32 = 0;
        }
        if (v30 == v31) {
            a1->f0x28_32 = 0;
        }
        if (v32 == v33) {
            a1->f0x40_32 = 0;
        }
        if (v29 == v34) {
            a1->f0x58_32 = 0;
        }
        if (v5 != v27) {
            v5 = v5 - v27;
        } else {
            break;
        }
    }
    a1->f0x60_32 = v6;
    a1->f0x6c_32 = v2;
    a1->f0x78_32 = v3;
    a1->f0x84_32 = v4;
    return;
}
