/* sub_141353360 @ 0x141353360
 * 1499 bytes, 33 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413538f1 __security_check_cookie
 * structure: 19 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141353360(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141353360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141353360_0) == 64, "");

// 0x141353360 sub_141353360 (1499 bytes)
// likely: that there is no result (heuristic)
void sub_141353360(struct s_141353360_0 *a1)
{
    uint64_t v1, v2, v7, v11, v14, v18, v20, v55, v58, v74, v78, v80, v101, v102;
    void *v3, *v4, *v5, *v6, *v19, *v28, *v34, *v37, *v40, *v43, *v45, *v79, *v85, *v88, *v91, *v93, *v95,
        *v97;
    uint32_t v8;
    uint128_t v9, v10, v12, v13, v16, v17, v53, v54, v56, v57, v76, v77;
    v256_t v15, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v35, v36, v38, v39, v41, v42,
        v44, v46, v47, v48, v49, v50, v51, v52, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v75, v81, v82, v83, v84, v86, v87, v89, v90, v92, v94, v96, v98, v99, v100,
        v103, v104, v105, v106;
    uint8_t local_138[32];
    uint8_t local_118[112];

    v1 = (uint64_t)local_118 & 0xffffffffffffffe0;
    v2 = v1 + 96;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    v3 = (void *)a1->f0x10_64;
    v4 = (void *)a1->f0x18_64;
    v5 = (void *)a1->f0x0_64;
    v6 = (void *)a1->f0x8_64;
    v7 = a1->f0x24_64;
    v8 = a1->f0x3c_32;
    v9 = *(uint128_u *)v3;
    v10 = *(uint128_u *)(v3 + 16);
    if (v4 != NULL) {
        v11 = v1 + 64;
        *(uint128_u *)v11 = v9;
        v12 = *(uint128_u *)v4;
        *(uint128_u *)(v1 + 80) = v10;
        v13 = *(uint128_u *)(v4 + 16);
        v14 = v1 + 32;
        *(uint128_u *)v14 = v12;
        *(v256_t *)v1 = *(v256_t *)v11;
        *(uint128_u *)(v1 + 48) = v13;
        if (v8 != 0) {
            if (v7 < 8) {
                v15 = *(v256_t *)v11;
                v16 = trunc128_256(v15);
                v17 = extract128_256(v15, 128);
            } else {
                v18 = v7 >> 3;
                v19 = v6 + 64;
                v20 = v18;
                do {
                    v21 = *(v256_t *)v5;
                    v22 = v_shuffle128x2(v21, v21, 0, 0);
                    v23 = v_shuffle128x2(v21, v21, 1, 1);
                    v24 = *(v256_t *)v14;
                    v25 = v_fadd32x8(v24, *(v256_t *)v1);
                    v26 = v_fadd32x8(v24, v25);
                    v27 = v_fadd32x8(v24, v26);
                    v28 = v19 + 32;
                    v29 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v22, v22, 3, 3, 11, 11, 7, 7, 15, 15), v27), *(v256_t *)v28);
                    v30 = *(v256_t *)v14;
                    v31 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v22, v22, 2, 2, 10, 10, 6, 6, 14, 14), v26), *(v256_t *)v19);
                    v32 = v_fadd32x8(v30, v27);
                    v33 = v_fadd32x8(v30, v32);
                    v34 = v19 + 64;
                    v35 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v23, v23, 0, 0, 8, 8, 4, 4, 12, 12), v32), *(v256_t *)v34);
                    v36 = v_fadd32x8(v30, v33);
                    v37 = v19 + 96;
                    v38 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v23, v23, 1, 1, 9, 9, 5, 5, 13, 13), v33), *(v256_t *)v37);
                    v39 = v_fadd32x8(v36, *(v256_t *)v14);
                    v40 = v19 + 128;
                    v41 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v23, v23, 2, 2, 10, 10, 6, 6, 14, 14), v36), *(v256_t *)v40);
                    v42 = v_fadd32x8(v39, *(v256_t *)v14);
                    v43 = v19 + 160;
                    v44 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v23, v23, 3, 3, 11, 11, 7, 7, 15, 15), v39), *(v256_t *)v43);
                    v45 = v19 - 32;
                    v46 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v22, v22, 1, 1, 9, 9, 5, 5, 13, 13), v25), *(v256_t *)v45);
                    *(v256_t *)v6 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v22, v22, 0, 0, 8, 8, 4, 4, 12, 12), *(v256_t *)v1), *(v256_t *)v6);
                    *(v256_t *)v45 = v46;
                    *(v256_t *)v19 = v31;
                    *(v256_t *)v28 = v29;
                    *(v256_t *)v34 = v35;
                    *(v256_t *)v37 = v38;
                    *(v256_t *)v40 = v41;
                    v5 = v5 + 32;
                    v6 = v6 + 256;
                    *(v256_t *)v43 = v44;
                    *(v256_t *)v1 = v42;
                    v19 = v19 + 256;
                    v20 = v20 - 1;
                } while (v20 != 0);
                v7 = v7 + v18 * 0xfffffffffffffff8;
                v16 = trunc128_256(v42);
                v17 = extract128_256(v42, 128);
            }
            v47 = *(v256_t *)v14;
            while (v7 != 0) {
                v48 = zext256_32(*(uint32_u *)v5);
                v49 = concat256_128(v17, v16);
                *(v256_t *)v6 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0), v49), *(v256_t *)v6);
                v50 = v_fadd32x8(v47, v49);
                v6 = v6 + 32;
                v5 = v5 + 4;
                v16 = trunc128_256(v50);
                v17 = extract128_256(v50, 128);
                v7 = v7 - 1;
            }
        } else {
            v51 = *(v256_t *)v11;
            v52 = *(v256_t *)v14;
            if (v7 < 8) {
                v53 = trunc128_256(v51);
                v54 = extract128_256(v51, 128);
            } else {
                v55 = v7 >> 3;
                v56 = trunc128_256(v51);
                v57 = extract128_256(v51, 128);
                v58 = v55;
                do {
                    v59 = *(v256_t *)v5;
                    v60 = v_shuffle128x2(v59, v59, 0, 0);
                    v61 = v_shuffle128x2(v59, v59, 1, 1);
                    v62 = concat256_128(v57, v56);
                    v63 = v_fadd32x8(v52, v62);
                    v64 = v_fadd32x8(v52, v63);
                    v65 = v_fadd32x8(v52, v64);
                    v66 = v_fadd32x8(v52, v65);
                    *(v256_t *)v6 = v_fmul32x8(v_shuffle32x8(v60, v60, 0, 0, 8, 8, 4, 4, 12, 12), v62);
                    *(v256_t *)(v6 + 32) = v_fmul32x8(v_shuffle32x8(v60, v60, 1, 1, 9, 9, 5, 5, 13, 13), v63);
                    *(v256_t *)(v6 + 64) = v_fmul32x8(v_shuffle32x8(v60, v60, 2, 2, 10, 10, 6, 6, 14, 14), v64);
                    *(v256_t *)(v6 + 96) = v_fmul32x8(v_shuffle32x8(v60, v60, 3, 3, 11, 11, 7, 7, 15, 15), v65);
                    v67 = v_fadd32x8(v52, v66);
                    *(v256_t *)(v6 + 128) = v_fmul32x8(v_shuffle32x8(v61, v61, 0, 0, 8, 8, 4, 4, 12, 12), v66);
                    v68 = v_fadd32x8(v52, v67);
                    *(v256_t *)(v6 + 160) = v_fmul32x8(v_shuffle32x8(v61, v61, 1, 1, 9, 9, 5, 5, 13, 13), v67);
                    v69 = v_fadd32x8(v52, v68);
                    *(v256_t *)(v6 + 192) = v_fmul32x8(v_shuffle32x8(v61, v61, 2, 2, 10, 10, 6, 6, 14, 14), v68);
                    *(v256_t *)(v6 + 224) = v_fmul32x8(v_shuffle32x8(v61, v61, 3, 3, 11, 11, 7, 7, 15, 15), v69);
                    v6 = v6 + 256;
                    v5 = v5 + 32;
                    v70 = v_fadd32x8(v52, v69);
                    v56 = trunc128_256(v70);
                    v57 = extract128_256(v70, 128);
                    v58 = v58 - 1;
                } while (v58 != 0);
                v7 = v7 + v55 * 0xfffffffffffffff8;
                v53 = trunc128_256(v70);
                v54 = extract128_256(v70, 128);
            }
            while (v7 != 0) {
                v71 = zext256_32(*(uint32_u *)v5);
                v72 = concat256_128(v54, v53);
                *(v256_t *)v6 = v_fmul32x8(v_shuffle32x8(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0), v72);
                v73 = v_fadd32x8(v52, v72);
                v6 = v6 + 32;
                v5 = v5 + 4;
                v53 = trunc128_256(v73);
                v54 = extract128_256(v73, 128);
                v7 = v7 - 1;
            }
        }
    } else {
        v74 = v1 + 32;
        *(uint128_u *)v74 = v9;
        *(uint128_u *)(v1 + 48) = v10;
        if (v8 != 0) {
            if (v7 < 8) {
                v75 = *(v256_t *)v74;
                v76 = trunc128_256(v75);
                v77 = extract128_256(v75, 128);
            } else {
                v78 = v7 >> 3;
                v79 = v6 + 64;
                v80 = v78;
                do {
                    v81 = *(v256_t *)v5;
                    v82 = v_shuffle128x2(v81, v81, 1, 1);
                    v83 = v_shuffle128x2(v81, v81, 0, 0);
                    v84 = *(v256_t *)v74;
                    v85 = v79 - 32;
                    v86 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v83, v83, 1, 1, 9, 9, 5, 5, 13, 13), v84), *(v256_t *)v85);
                    v87 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v83, v83, 2, 2, 10, 10, 6, 6, 14, 14), v84), *(v256_t *)v79);
                    v88 = v79 + 32;
                    v89 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v83, v83, 3, 3, 11, 11, 7, 7, 15, 15), v84), *(v256_t *)v88);
                    v90 = *(v256_t *)v74;
                    v91 = v79 + 64;
                    v92 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v82, v82, 0, 0, 8, 8, 4, 4, 12, 12), v84), *(v256_t *)v91);
                    v93 = v79 + 96;
                    v94 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v82, v82, 1, 1, 9, 9, 5, 5, 13, 13), v84), *(v256_t *)v93);
                    v95 = v79 + 128;
                    v96 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v82, v82, 2, 2, 10, 10, 6, 6, 14, 14), v84), *(v256_t *)v95);
                    v97 = v79 + 160;
                    v98 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v82, v82, 3, 3, 11, 11, 7, 7, 15, 15), v90), *(v256_t *)v97);
                    *(v256_t *)v6 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v83, v83, 0, 0, 8, 8, 4, 4, 12, 12), v84), *(v256_t *)v6);
                    *(v256_t *)v85 = v86;
                    *(v256_t *)v79 = v87;
                    *(v256_t *)v88 = v89;
                    *(v256_t *)v91 = v92;
                    *(v256_t *)v93 = v94;
                    *(v256_t *)v95 = v96;
                    v5 = v5 + 32;
                    v6 = v6 + 256;
                    *(v256_t *)v97 = v98;
                    v79 = v79 + 256;
                    v80 = v80 - 1;
                } while (v80 != 0);
                v7 = v7 + v78 * 0xfffffffffffffff8;
                v76 = trunc128_256(v90);
                v77 = extract128_256(v90, 128);
            }
            while (v7 != 0) {
                v99 = zext256_32(*(uint32_u *)v5);
                *(v256_t *)v6 = v_fadd32x8(v_fmul32x8(v_shuffle32x8(v99, v99, 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v77, v76)), *(v256_t *)v6);
                v6 = v6 + 32;
                v5 = v5 + 4;
                v7 = v7 - 1;
            }
        } else {
            v100 = *(v256_t *)v74;
            if (v7 >= 8) {
                v101 = v7 >> 3;
                v102 = v101;
                do {
                    v103 = *(v256_t *)v5;
                    v104 = v_shuffle128x2(v103, v103, 0, 0);
                    v105 = v_shuffle128x2(v103, v103, 1, 1);
                    *(v256_t *)v6 = v_fmul32x8(v_shuffle32x8(v104, v104, 0, 0, 8, 8, 4, 4, 12, 12), v100);
                    *(v256_t *)(v6 + 32) = v_fmul32x8(v_shuffle32x8(v104, v104, 1, 1, 9, 9, 5, 5, 13, 13), v100);
                    *(v256_t *)(v6 + 64) = v_fmul32x8(v_shuffle32x8(v104, v104, 2, 2, 10, 10, 6, 6, 14, 14), v100);
                    *(v256_t *)(v6 + 96) = v_fmul32x8(v_shuffle32x8(v104, v104, 3, 3, 11, 11, 7, 7, 15, 15), v100);
                    *(v256_t *)(v6 + 128) = v_fmul32x8(v_shuffle32x8(v105, v105, 0, 0, 8, 8, 4, 4, 12, 12), v100);
                    *(v256_t *)(v6 + 160) = v_fmul32x8(v_shuffle32x8(v105, v105, 1, 1, 9, 9, 5, 5, 13, 13), v100);
                    *(v256_t *)(v6 + 192) = v_fmul32x8(v_shuffle32x8(v105, v105, 2, 2, 10, 10, 6, 6, 14, 14), v100);
                    *(v256_t *)(v6 + 224) = v_fmul32x8(v_shuffle32x8(v105, v105, 3, 3, 11, 11, 7, 7, 15, 15), v100);
                    v6 = v6 + 256;
                    v5 = v5 + 32;
                    v102 = v102 - 1;
                } while (v102 != 0);
                v7 = v7 + v101 * 0xfffffffffffffff8;
            }
            while (v7 != 0) {
                v106 = zext256_32(*(uint32_u *)v5);
                *(v256_t *)v6 = v_fmul32x8(v_shuffle32x8(v106, v106, 0, 0, 0, 0, 0, 0, 0, 0), v100);
                v6 = v6 + 32;
                v5 = v5 + 4;
                v7 = v7 - 1;
            }
        }
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_138) /* likely */;
    return;
}
