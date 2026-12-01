/* sub_1403e7f70 @ 0x1403e7f70
 * 2124 bytes, 29 blocks, 489 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e8285 sub_1403e6b30
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1403e7f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e6b30_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1403e7f70_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[3];
            uint64_t f0xb_64;
            uint64_t f0x13_64;
            uint64_t f0x1b_64;
            uint64_t f0x23_64;
            uint64_t f0x2b_64;
            uint64_t f0x33_64;
            uint64_t f0x3b_64;
            uint64_t f0x43_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e7f70_2) == 128, "");

struct s_1403e7f70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e7f70_0) == 64, "");

// 0x1403e7f70 sub_1403e7f70 (2124 bytes)
// likely: the result (heuristic)
__regs_t sub_1403e7f70(struct s_1403e7f70_0 *a1, uint64_t a2, struct s_1403e7f70_2 *a3, uint64_t a4)
{
    uint128_t xmm0; // = xmm0 at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v48, v50,
        v64, v65, v67, v77, v79, v83, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    uint128_t v37, v38, v40, v41, v43, v44, v45, v46, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v69, v70, v71, v72, v73, v74, v75, v76, v78, v80, v81, v82, v84, v85, v86, v87, v88,
        v89, v90, v91;
    void *v42, *v49, *v51, *v66, *v68;
    struct s_1403e7f70_0 *v47;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    if (a2 <= 16) {
        if (a2 >= 9) {
            v1 = a3->f0x20_64 ^ a3->f0x18_64 ^ a1->f0x0_64;
            v2 = *(uint64_u *)((void *)a1 + a2 - 8) ^ a3->f0x30_64 ^ a3->f0x28_64;
            v3 = ((v2 * v1) ^ mulhi_u64(v2, v1)) + (v2 + bswap64(v1)) + a2;
            v4 = ((v3 >> 37) ^ v3) * 0x165667919e3779f9;
            return __regs(/*rax*/ (v4 >> 32) ^ v4, /*xmm0*/ xmm0);
        }
        if (a2 >= 4) {
            v5 = (*(uint32_u *)((void *)a1 + a2 - 4) + ((uint64_t)a1->f0x0_32 << 32)) ^ a3->f0x10_64 ^ a3->f0x8_64;
            v6 = (v5 ^ rol64(v5, 49) ^ rol64(v5, 24)) * 0x9fb21c651e98df25;
            v7 = (((v6 >> 35) + a2) ^ v6) * 0x9fb21c651e98df25;
            return __regs(/*rax*/ (v7 >> 28) ^ v7, /*xmm0*/ xmm0);
        }
        if (a2 == 0) {
            v8 = a3->f0x40_64 ^ a3->f0x38_64;
            v9 = ((v8 >> 33) ^ v8) * 0xc2b2ae3d27d4eb4f;
            v10 = ((v9 >> 29) ^ v9) * 0x165667b19e3779f9;
            return __regs(/*rax*/ (v10 >> 32) ^ v10, /*xmm0*/ xmm0);
        }
        v11 = ((uint64_t)((uint32_t)(((((uint64_t)*(uint8_t *)((void *)a1 + (a2 >> 1)) << 8) | a1->f0x0_8) << 8) | a2) & 0xffffff) << 8) | *(uint8_t *)((void *)a1 + a2 - 1);
        v12 = (v11 ^ a3->f0x4_32 ^ a3->f0x0_32) * 0xc2b2ae3d27d4eb4f;
        v13 = ((v12 >> 29) ^ v12) * 0x165667b19e3779f9;
        return __regs(/*rax*/ (v13 >> 32) ^ v13, /*xmm0*/ xmm0);
    }
    if (a2 <= 128) {
        v14 = a3->f0x8_64 ^ a1->f0x8_64;
        v15 = a1->f0x0_64 ^ a3->f0x0_64;
        v16 = a2 + (uint64_t)a1;
        v17 = *(uint64_u *)(v16 - 8) ^ a3->f0x18_64;
        v18 = ((v14 * v15) ^ mulhi_u64(v14, v15)) + a2 * 0x9e3779b185ebca87;
        v19 = *(uint64_u *)(v16 - 16) ^ a3->f0x10_64;
        v20 = (v17 * v19) ^ mulhi_u64(v17, v19);
        if (a2 >= 33) {
            v21 = a3->f0x28_64 ^ a1->f0x18_64;
            v22 = a1->f0x10_64 ^ a3->f0x20_64;
            v23 = *(uint64_u *)(v16 - 32) ^ a3->f0x30_64;
            v18 = v18 + ((v21 * v22) ^ mulhi_u64(v21, v22));
            v24 = a3->f0x38_64 ^ *(uint64_u *)(v16 - 24);
            v20 = v20 + ((v24 * v23) ^ mulhi_u64(v24, v23));
            if (a2 >= 65) {
                v25 = a1->f0x28_64 ^ a3->f0x48_64;
                v26 = a1->f0x20_64 ^ a3->f0x40_64;
                v27 = *(uint64_u *)(v16 - 48) ^ a3->f0x50_64;
                v18 = v18 + ((v25 * v26) ^ mulhi_u64(v25, v26));
                v28 = *(uint64_u *)(v16 - 40) ^ a3->f0x58_64;
                v20 = v20 + ((v28 * v27) ^ mulhi_u64(v28, v27));
                if (a2 >= 97) {
                    v29 = a1->f0x38_64 ^ a3->f0x68_64;
                    v30 = a3->f0x60_64 ^ a1->f0x30_64;
                    v31 = a3->f0x70_64 ^ *(uint64_u *)(v16 - 64);
                    v32 = *(uint64_u *)(v16 - 56) ^ a3->f0x78_64;
                    v20 = v20 + ((v32 * v31) ^ mulhi_u64(v32, v31));
                    v18 = v18 + ((v29 * v30) ^ mulhi_u64(v29, v30));
                }
            }
        }
        v33 = v20 + v18;
        v34 = ((v33 >> 37) ^ v33) * 0x165667919e3779f9;
        return __regs(/*rax*/ (v34 >> 32) ^ v34, /*xmm0*/ xmm0);
    }
    if (a2 > 240) {
        v35 = (a4 - 64) >> 3;
        *(uint64_u *)local_d8 = 0xc2b2ae3d;
        v36 = v35 << 6;
        *(uint64_u *)local_c8 = 0xc2b2ae3d27d4eb4f;
        *(uint64_u *)local_b8 = 0x85ebca77c2b2ae63;
        *(uint64_u *)&local_b8[8] = 0x85ebca77;
        v37 = *(uint128_u *)local_b8;
        *(uint64_u *)local_a8 = 0x27d4eb2f165667c5;
        *(uint64_u *)&local_a8[8] = 0x9e3779b1;
        *(uint64_u *)&local_d8[8] = 0x9e3779b185ebca87;
        v38 = *(uint128_u *)local_d8;
        v39 = (a2 - 1) / v36;
        *(uint64_u *)&local_c8[8] = 0x165667b19e3779f9;
        v40 = *(uint128_u *)local_c8;
        v41 = *(uint128_u *)local_a8;
        if (v39 != 0) {
            v42 = (void *)a3 + a4;
            v43 = *(uint128_u *)(v42 - 64);
            v44 = *(uint128_u *)(v42 - 48);
            v45 = *(uint128_u *)(v42 - 32);
            v46 = *(uint128_u *)(v42 - 16);
            v47 = a1;
            v48 = 0;
            do {
                if (v35 == 0) goto continue_b21;
                v49 = (void *)v47 + 16;
                v50 = 0;
                v51 = (void *)a3 + 32;
                do {
                    v52 = *(uint128_u *)(v49 - 16);
                    v50 = v50 + 1;
                    v53 = *(uint128_u *)(v51 - 32) ^ v52;
                    v54 = *(uint128_u *)v49;
                    v38 = v_add64x2(v_add64x2(v38, v_shuffle32x4(v52, v52, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v53, v53, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v53 & u128(0xffffffff, 0xffffffff)));
                    v55 = *(uint128_u *)(v51 - 16) ^ v54;
                    v56 = *(uint128_u *)(v49 + 16);
                    v40 = v_add64x2(v_add64x2(v40, v_shuffle32x4(v54, v54, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v55, v55, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v55 & u128(0xffffffff, 0xffffffff)));
                    v57 = *(uint128_u *)v51 ^ v56;
                    v58 = *(uint128_u *)(v49 + 32);
                    v37 = v_add64x2(v_add64x2(v37, v_shuffle32x4(v56, v56, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v57, v57, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v57 & u128(0xffffffff, 0xffffffff)));
                    v59 = *(uint128_u *)(v51 + 16) ^ v58;
                    v41 = v_add64x2(v_mul64x2(v_shuffle32x4(v59, v59, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v59 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v58, v58, 2, 3, 0, 1), v41));
                    v49 = v49 + 64;
                    v51 = v51 + 8;
                } while (v50 < v35);
            continue_b21:
                v48 = v48 + 1;
                v60 = v_lshr64x2(v38, 47) ^ v38 ^ v43;
                v61 = v_lshr64x2(v41, 47) ^ v41 ^ v46;
                v38 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v60, v60, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v60 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                v62 = v_lshr64x2(v40, 47) ^ v40 ^ v44;
                v40 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v62, v62, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v62 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                v63 = v_lshr64x2(v37, 47) ^ v37 ^ v45;
                v37 = v_add64x2(v_shl64x2(v_mul64x2(v_shuffle32x4(v63, v63, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32), v_mul64x2(v63 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)));
                v41 = v_add64x2(v_mul64x2(v61 & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), v_shl64x2(v_mul64x2(v_shuffle32x4(v61, v61, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), u128(0x9e3779b1, 0x9e3779b1)), 32));
                v47 = (void *)v47 + v36;
            } while (v48 < v39);
        }
        v64 = v39 * v36;
        v65 = (a2 - v64 - 1) >> 6;
        if (v65 != 0) {
            v66 = (void *)a1 + 16 + v64;
            v67 = 0;
            v68 = (void *)a3 + 32;
            do {
                v69 = *(uint128_u *)(v66 - 16);
                v67 = v67 + 1;
                v70 = *(uint128_u *)(v68 - 32) ^ v69;
                v71 = *(uint128_u *)v66;
                v38 = v_add64x2(v_mul64x2(v_shuffle32x4(v70, v70, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v70 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v69, v69, 2, 3, 0, 1), v38));
                v72 = *(uint128_u *)(v68 - 16) ^ v71;
                v40 = v_add64x2(v_mul64x2(v_shuffle32x4(v72, v72, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v72 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v71, v71, 2, 3, 0, 1), v40));
                v73 = *(uint128_u *)(v66 + 16);
                v74 = *(uint128_u *)v68 ^ v73;
                v75 = *(uint128_u *)(v66 + 32);
                v37 = v_add64x2(v_add64x2(v37, v_shuffle32x4(v73, v73, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v74, v74, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v74 & u128(0xffffffff, 0xffffffff)));
                v76 = *(uint128_u *)(v68 + 16) ^ v75;
                v41 = v_add64x2(v_add64x2(v41, v_shuffle32x4(v75, v75, 2, 3, 0, 1)), v_mul64x2(v_shuffle32x4(v76, v76, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v76 & u128(0xffffffff, 0xffffffff)));
                v66 = v66 + 64;
                v68 = v68 + 8;
            } while (v67 < v65);
        }
        v77 = a2 + (uint64_t)a1;
        v78 = *(uint128_u *)(v77 - 64);
        v79 = a4 + (uint64_t)a3;
        v80 = v78 ^ *(uint128_u *)(v79 - 71);
        v81 = *(uint128_u *)(v77 - 48);
        v82 = v_add64x2(v_mul64x2(v_shuffle32x4(v80, v80, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v80 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v78, v78, 2, 3, 0, 1), v38));
        v83 = (uint64_t)v82 ^ a3->f0xb_64;
        v84 = *(uint128_u *)(v79 - 55) ^ v81;
        v85 = *(uint128_u *)(v77 - 32);
        v86 = v_add64x2(v_mul64x2(v_shuffle32x4(v84, v84, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v84 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v81, v81, 2, 3, 0, 1), v40));
        v87 = *(uint128_u *)(v79 - 39) ^ v85;
        v88 = *(uint128_u *)(v77 - 16);
        v89 = v_add64x2(v_mul64x2(v_shuffle32x4(v87, v87, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v87 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v85, v85, 2, 3, 0, 1), v37));
        v90 = *(uint128_u *)(v79 - 23) ^ v88;
        v91 = v_add64x2(v_mul64x2(v_shuffle32x4(v90, v90, 1, 0, 3, 0) & u128(0xffffffff, 0xffffffff), v90 & u128(0xffffffff, 0xffffffff)), v_add64x2(v_shuffle32x4(v88, v88, 2, 3, 0, 1), v41));
        v92 = (uint64_t)v_shuffle8x16(v82, v82, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ a3->f0x13_64;
        v93 = (uint64_t)v86 ^ a3->f0x1b_64;
        v94 = (uint64_t)v_shuffle8x16(v86, v86, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ a3->f0x23_64;
        v95 = (uint64_t)v89 ^ a3->f0x2b_64;
        v96 = (uint64_t)v_shuffle8x16(v89, v89, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ a3->f0x33_64;
        xmm0 = v_shuffle8x16(v91, v91, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v97 = (uint64_t)v91 ^ a3->f0x3b_64;
        v98 = (uint64_t)xmm0 ^ a3->f0x43_64;
        v99 = ((v98 * v97) ^ mulhi_u64(v98, v97)) + (((v92 * v83) ^ mulhi_u64(v92, v83)) + a2 * 0x9e3779b185ebca87 + ((v94 * v93) ^ mulhi_u64(v94, v93)) + ((v96 * v95) ^ mulhi_u64(v96, v95)));
        v100 = ((v99 >> 37) ^ v99) * 0x165667919e3779f9;
        v101 = (v100 >> 32) ^ v100;
    } else {
        v101 = sub_1403e6b30(a1, a2, a3, __noarg, 0);
    }
    return __regs(/*rax*/ v101, /*xmm0*/ xmm0);
}
