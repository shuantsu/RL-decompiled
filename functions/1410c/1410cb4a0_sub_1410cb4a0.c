/* sub_1410cb4a0 @ 0x1410cb4a0
 * 1269 bytes, 19 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410cb4a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410cb4a0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1410cb4a0_0) == 144, "");

// 0x1410cb4a0 sub_1410cb4a0 (1269 bytes)
// likely: that there is no result (heuristic)
void sub_1410cb4a0(struct s_1410cb4a0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v58, v59, v68, v76;
    uint128_t v8, v10, v11, v12, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v57, v61, v62, v63, v64, v65, v66, v67, v69, v70;
    uint64_t v36, v60, v71, v73, v75;
    void *v56, *v72, *v74;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = a1->f0x70_32;
    v2 = a1->f0x6c_32;
    v3 = a1->f0x78_32;
    v4 = a1->f0x84_32;
    *(uint32_u *)local_a8 = a1->f0x64_32;
    *(uint32_u *)&local_a8[8] = a1->f0x7c_32;
    v5 = a1->f0x60_32;
    *(uint32_u *)local_98 = a1->f0x68_32 ^ 0x80000000;
    v6 = a1->f0x74_32;
    *(uint32_u *)&local_a8[4] = v1;
    v7 = a1->f0x88_32;
    *(uint32_u *)&local_98[4] = v6 ^ 0x80000000;
    v8 = a1->f0x8c_32;
    *(uint32_u *)&local_a8[12] = v7;
    v9 = a1->f0x80_32;
    v10 = *(uint128_u *)local_a8;
    *(uint32_u *)&local_98[12] = v8 ^ 0x80000000;
    *(uint32_u *)local_88 = v5;
    *(uint32_u *)&local_88[4] = v2;
    *(uint32_u *)&local_88[8] = v3;
    *(uint32_u *)&local_88[12] = v4;
    v11 = *(uint128_u *)local_88;
    *(uint32_u *)&local_98[8] = v9 ^ 0x80000000;
    v12 = *(uint128_u *)local_98;
    v13 = a4;
    for (;;) {
        v14 = a1->f0x0_32 - a1->f0x10_32;
        v15 = a1->f0x18_32;
        v16 = a1->f0x28_32;
        v17 = a1->f0x30_32;
        v18 = v13 < v14 ? v13 : v14;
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
                v45 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v43, 0, 2, 4, 6), v10), v_fmul32x4(v12, v11));
                v46 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v43, 1, 3, 5, 7), v10), v_fmul32x4(v45, v12));
                v47 = v_shuffle32x4(v45, v46, 2, 3, 6, 7);
                v48 = v_shuffle32x4(v45, v46, 0, 1, 4, 5);
                v49 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v44, 0, 2, 4, 6), v10), v_fmul32x4(v46, v12));
                v11 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v44, 1, 3, 5, 7), v10), v_fmul32x4(v49, v12));
                v50 = v_shuffle32x4(v49, v11, 2, 3, 6, 7);
                v51 = v_shuffle32x4(v47, v50, 0, 2, 4, 6);
                v52 = v_shuffle32x4(v49, v11, 0, 1, 4, 5);
                v53 = v_shuffle32x4(v48, v52, 0, 2, 4, 6);
                v54 = v_shuffle32x4(v48, v52, 1, 3, 5, 7);
                v55 = v_shuffle32x4(v47, v50, 1, 3, 5, 7);
                *(uint128_u *)a3 = v_fsub32x4(v_fadd32x4(v_fadd32x4(v51, v53), *(uint128_u *)a3), v_fadd32x4(v55, v54));
                a3 = a3 + 16;
                v56 = a2 + 16;
                v57 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v54, v53), v51), v55), u128(0xbf000000bf000000, 0xbf000000bf000000)), *(uint128_u *)a2);
                *(uint128_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x10_32 << 2)) = v_fadd32x4(v57, v54);
                a1->f0x10_32 = a1->f0x10_32 + 4;
                *(uint128_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x28_32 << 2)) = v_fadd32x4(v57, v51);
                a1->f0x28_32 = a1->f0x28_32 + 4;
                *(uint128_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x40_32 << 2)) = v_fadd32x4(v57, v55);
                a1->f0x40_32 = a1->f0x40_32 + 4;
                *(uint128_u *)(a1->f0x50_64 + ((uint64_t)a1->f0x58_32 << 2)) = v_fadd32x4(v57, v53);
                v58 = a1->f0x58_32 + 4;
                a1->f0x58_32 = v58;
                v35 = v58;
                a2 = v56;
                v36 = v36 - 1;
            } while (v36 != 0);
            v29 = v58;
            a2 = v56;
            v30 = a1->f0x28_32;
            v31 = a1->f0x18_32;
            v32 = a1->f0x40_32;
            v33 = a1->f0x30_32;
            v34 = a1->f0x48_32;
            v5 = v11;
            v2 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
            v3 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
            v4 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
        }
        v59 = v27 & 0xfffffffc;
        if (v59 < v27) {
            v60 = v27 - v59;
            do {
                v61 = insert128((uint128_t)(((uint64_t)*(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x10_32 << 2)) << 32) | 0), *(uint32_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x28_32 << 2)), 0, 32);
                v62 = insert128(v_shuffle32x4(v61, v61, 2, 1, 4, 7), *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x40_32 << 2)), 0, 32);
                v63 = insert128(v_shuffle32x4(v62, v62, 3, 1, 6, 4), *(uint32_u *)(a1->f0x50_64 + ((uint64_t)v29 << 2)), 0, 32);
                v11 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v63, v63, 1, 2, 7, 4), v10), v_fmul32x4(v12, v11));
                v64 = v_fmul32x4(v11, u128(0xbf8000003f800000, 0xbf8000003f800000));
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 1, 0, 7, 6), v64);
                *(float_u *)a3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 2, 3, 4, 5), v65)) + *(float_u *)a3;
                a3 = a3 + 4;
                v66 = v_fmul32x4(v11, u128(0xbf000000bf000000, 0xbf000000bf000000));
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 1, 0, 7, 6), v66);
                v68 = *(uint32_u *)a2;
                a2 = a2 + 4;
                v69 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v67, v67, 2, 3, 4, 5), v67), v11);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 1, 2, 7, 4), ((uint128_t)v68 << 96) | (((uint128_t)v68 << 64) | (((uint64_t)v68 << 32) | v68)));
                *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x10_32 << 2)) = v70;
                v71 = a1->f0x28_32;
                v72 = (void *)a1->f0x20_64;
                a1->f0x10_32 = a1->f0x10_32 + 1;
                *(uint32_u *)(v72 + (v71 << 2)) = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
                v73 = a1->f0x40_32;
                v74 = (void *)a1->f0x38_64;
                a1->f0x28_32 = a1->f0x28_32 + 1;
                *(uint32_u *)(v74 + (v73 << 2)) = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
                v75 = a1->f0x58_32;
                a1->f0x40_32 = a1->f0x40_32 + 1;
                *(uint32_u *)(a1->f0x50_64 + (v75 << 2)) = v_shuffle32x4(v70, v70, 3, 3, 7, 7);
                v76 = a1->f0x58_32 + 1;
                a1->f0x58_32 = v76;
                v29 = v76;
                v60 = v60 - 1;
            } while (v60 != 0);
            v30 = a1->f0x28_32;
            v31 = a1->f0x18_32;
            v32 = a1->f0x40_32;
            v33 = a1->f0x30_32;
            v29 = v76;
            v34 = a1->f0x48_32;
            v5 = v11;
            v2 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
            v3 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
            v4 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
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
        if (v13 != v27) {
            v13 = v13 - v27;
        } else {
            break;
        }
    }
    a1->f0x60_32 = v5;
    a1->f0x6c_32 = v2;
    a1->f0x78_32 = v3;
    a1->f0x84_32 = v4;
    return;
}
