/* sub_141168d60 @ 0x141168d60
 * 1985 bytes, 62 blocks, 539 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141169043 sub_14118e2a0
 *   0x141169500 __security_check_cookie
 * structure: 32 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141168d60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141168d60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141168d60_1) == 32, "");

struct s_141168d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[644];
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[4];
    uint32_t f0x290_32;
    uint32_t f0x294_32;
    uint8_t _pad_0x298[4];
    uint32_t f0x29c_32;
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141168d60_0) == 680, "");

// 0x141168d60 sub_141168d60 (1985 bytes)
// likely: that there is no result (heuristic)
void sub_141168d60(struct s_141168d60_0 *a1, struct s_141168d60_1 *a2)
{
    uint64_t v1, v2, v5, v6, v8, v10, v11, v12, v17, v20, v21, v34, v35, v38, v44, v45, v46, v48, v49,
        v50, v51, v53, v54, v55, v58, v65, v66, v67, v69, v70, v71, v72, v74, v75, v76, v79, v84, v85,
        v86, v88, v89, v90, v91, v93, v94, v96, v98, v99, v104, v105, v108, v110;
    void *v3, *v9, *v15, *v29, *v36, *v39, *v52, *v57, *v73, *v92;
    uint32_t v4, v7, v14, v22, v23, v40, v41, v42, v43, v47, v59, v61, v62, v63, v64, v68, v77, v80, v82,
        v83, v87, v95, v102;
    int32_t v13, v19, v27, v28, v33, v37, v56, v60, v81, v97, v100, v103, v106, v109;
    int64_t v16, v32;
    uint8_t v18, v30, v31, v78, v101, v107;
    double v24, v25;
    bool v26;
    uint8_t local_138[32];
    uint8_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x18_64;
    v2 = a2->f0x10_64;
    v3 = (void *)a2->f0x0_64;
    local_f0 = a2->f0x8_64;
    v4 = v1 + 1;
    v5 = (int64_t)(63 - v1) >> 3;
    v6 = v2 << 1;
    *(uint64_u *)v3 = bswap64(v2 << ((uint8_t)v4 & 0x3f));
    v7 = a1->f0x284_32;
    v8 = v1 + (v5 << 3);
    v9 = v3 + v5;
    local_f8 = (uint64_t)a2;
    v10 = v8 - 1;
    if ((int32_t)a1->f0x288_32 > 4) {
        v11 = v6 | 1;
        if (v7 > 1) {
            v12 = (uint32_t)(v7 == 1 ? (uint64_t)v4 : (uint64_t)(31 - clz32(v7 - 1))) + 1;
        } else {
            v12 = 0;
        }
        v13 = a1->f0x294_32;
        v14 = v12 << 2;
        local_114 = v14;
        local_e8 = 0;
        local_d8 = 0;
        local_c8 = 0;
        local_b8 = 0;
        local_a8 = 0;
        local_98 = 0;
        local_88 = 0;
        local_78 = 0;
        if (v13 >= 0) {
            v15 = (void *)a1->f0x2a0_64;
            v16 = 0;
            v17 = v14;
            do {
                v18 = *(uint8_t *)(v15 + v16);
                if (v18 != 0) {
                    v19 = v18 - (uint32_t)((int32_t)(v17 + 2) >> 2);
                    v20 = (uint64_t)local_138 + ((int64_t)((v19 << 1) ^ (v19 >> 31)) << 2) + 80;
                    *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                    v17 = ((int32_t)((uint32_t)(v17 * 3) + 2) >> 2) + (uint32_t)v18;
                }
                v16 = v16 + 1;
            } while (v16 <= v13);
        }
        v21 = (int64_t)(64 - v8) >> 3;
        *(uint64_u *)v9 = bswap64(v11 << ((uint8_t)v8 & 0x3f));
        v22 = 0;
        v23 = 1;
        v24 = 99999997952.0;
        do {
            v25 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)(uint32_t)sub_14118e2a0(&local_e8, 32, v22)));
            v26 = !(v24 > v25);
            if (!v26) {
                v24 = v25;
            }
            v27 = v26 ? v23 : v22;
            v28 = v22 + 1;
            v22 = v28;
            v23 = v27;
        } while ((int32_t)v22 < 4);
        v29 = (void *)a1->f0x2a0_64;
        local_110 = v27;
        v30 = *(uint8_t *)v29;
        local_118 = v30;
        v31 = v30;
        v32 = 0;
        v33 = 0;
        v34 = v10 + (v21 << 3) - 3;
        v35 = (((v11 << 2) | v27) << 1) | (v30 != 0);
        v36 = v9 + v21;
        do {
            if (v31 == 0 || v32 != 0) {
                v37 = a1->f0x284_32;
                if (v33 >= v37) {
                    v38 = 0;
                } else {
                    v39 = (void *)a1->f0x2a0_64;
                    v38 = 0;
                    while (*(uint8_t *)(v39 + v32) == 0) {
                        v38 = (uint32_t)v38 + 1;
                        v33 = v33 + 1;
                        v32 = v32 + 1;
                        if (v32 >= v37) break;
                    }
                }
                v40 = v38 - 1;
                v41 = (v40 >> 1) + 1;
                v42 = clz32(v41);
                v43 = 31 - v42;
                if (v43 < 31) {
                    v44 = v43;
                } else {
                    v45 = v43 / 31;
                    v44 = v43;
                    do {
                        v35 = v35 << 31;
                        v44 = (uint32_t)v44 - 31;
                        v46 = (int64_t)(94 - v34) >> 3;
                        *(uint64_u *)v36 = bswap64(v35 << ((uint8_t)(v34 - 30) & 0x3f));
                        v34 = v34 - 31 + (v46 << 3);
                        v36 = v36 + v46;
                        v45 = v45 - 1;
                    } while (v45 != 0);
                }
                v47 = v44 + 1;
                v48 = v34 - v47;
                v49 = (v35 << ((uint8_t)v47 & 0x3f)) | 1;
                v50 = (int64_t)(63 - v48) >> 3;
                *(uint64_u *)v36 = bswap64(v49 << ((uint8_t)(v48 + 1) & 0x3f));
                v51 = v48 + (v50 << 3);
                v52 = v36 + v50;
                if (v42 != 31) {
                    v53 = v51 - v43;
                    v54 = (int64_t)(63 - v53) >> 3;
                    v49 = (v41 - ((uint32_t)1 << ((uint8_t)v43 & 0x1f))) | (v49 << ((uint8_t)v43 & 0x3f));
                    *(uint64_u *)v52 = bswap64(v49 << ((uint8_t)(v53 + 1) & 0x3f));
                    v51 = v53 + (v54 << 3);
                    v52 = v52 + v54;
                }
                v35 = (v40 & 1) | (v49 << 1);
                v55 = (int64_t)(64 - v51) >> 3;
                *(uint64_u *)v52 = bswap64(v35 << ((uint8_t)v51 & 0x3f));
                v34 = v51 - 1 + (v55 << 3);
                v36 = v52 + v55;
            }
            v56 = a1->f0x284_32;
            if (v33 >= v56) break;
            v57 = (void *)(a1->f0x2a0_64 + v32);
            v58 = 0;
            v59 = v33;
            while (*(uint8_t *)v57 != 0) {
                v58 = (uint32_t)v58 + 1;
                v60 = v59 + 1;
                if (v60 >= v56) break;
                v57 = v57 + 1;
                v59 = v60;
            }
            v61 = v58 - 1;
            v62 = (v61 >> 1) + 1;
            v63 = clz32(v62);
            v64 = 31 - v63;
            if (v64 < 31) {
                v65 = v64;
            } else {
                v66 = v64 / 31;
                v65 = v64;
                do {
                    v35 = v35 << 31;
                    v65 = (uint32_t)v65 - 31;
                    v67 = (int64_t)(94 - v34) >> 3;
                    *(uint64_u *)v36 = bswap64(v35 << ((uint8_t)(v34 - 30) & 0x3f));
                    v34 = v34 - 31 + (v67 << 3);
                    v36 = v36 + v67;
                    v66 = v66 - 1;
                } while (v66 != 0);
            }
            v68 = v65 + 1;
            v69 = v34 - v68;
            v70 = (v35 << ((uint8_t)v68 & 0x3f)) | 1;
            v71 = (int64_t)(63 - v69) >> 3;
            *(uint64_u *)v36 = bswap64(v70 << ((uint8_t)(v69 + 1) & 0x3f));
            v72 = v69 + (v71 << 3);
            v73 = v36 + v71;
            if (v63 != 31) {
                v74 = v72 - v64;
                v75 = (int64_t)(63 - v74) >> 3;
                v70 = (v62 - ((uint32_t)1 << ((uint8_t)v64 & 0x1f))) | (v70 << ((uint8_t)v64 & 0x3f));
                *(uint64_u *)v73 = bswap64(v70 << ((uint8_t)(v74 + 1) & 0x3f));
                v72 = v74 + (v75 << 3);
                v73 = v73 + v75;
            }
            v35 = (v61 & 1) | (v70 << 1);
            v76 = (int64_t)(64 - v72) >> 3;
            *(uint64_u *)v73 = bswap64(v35 << ((uint8_t)v72 & 0x3f));
            v36 = v73 + v76;
            v34 = v72 - 1 + (v76 << 3);
            if ((int32_t)v58 < 1) goto continue_b58;
            v77 = local_110;
            v78 = (uint8_t)v77 & 0x1f;
            local_100 = (int32_t)(rol32(1, v78) - 1);
            local_10c = v33 + (uint32_t)v58;
            v79 = local_114;
            local_108 = (uint32_t)v58;
            do {
                v80 = *(uint8_t *)(v32 + a1->f0x2a0_64);
                v81 = v80 - ((int32_t)(v79 + 2) >> 2);
                v82 = (v81 << 1) ^ (v81 >> 31);
                v83 = lshr32(v82, v78);
                if (v83 < 31) {
                    v84 = v83;
                    goto continue_b56;
                }
                v85 = v83 / 31;
                v84 = v83;
                do {
                    v35 = v35 << 31;
                    v84 = (uint32_t)v84 - 31;
                    v86 = (int64_t)(94 - v34) >> 3;
                    *(uint64_u *)v36 = bswap64(v35 << ((uint8_t)(v34 - 30) & 0x3f));
                    v34 = v34 - 31 + (v86 << 3);
                    v36 = v36 + v86;
                    v85 = v85 - 1;
                } while (v85 != 0);
            continue_b56:
                v87 = v84 + 1;
                v88 = v34 - v87;
                v89 = (v35 << ((uint8_t)v87 & 0x3f)) | 1;
                v90 = (int64_t)(63 - v88) >> 3;
                v91 = (int32_t)v82 & local_100;
                v32 = v32 + 1;
                *(uint64_u *)v36 = bswap64(v89 << ((uint8_t)(v88 + 1) & 0x3f));
                v92 = v36 + v90;
                v35 = v91 | (v89 << ((uint8_t)v77 & 0x3f));
                v93 = v88 + ((v90 << 3) - v77);
                v94 = (int64_t)(63 - v93) >> 3;
                v95 = ((int32_t)((uint32_t)(v79 * 3) + 2) >> 2) + v80;
                *(uint64_u *)v92 = bswap64(v35 << ((uint8_t)(v93 + 1) & 0x3f));
                v34 = v93 + (v94 << 3);
                v36 = v92 + v94;
                v96 = local_108;
                local_108 = v96 - 1;
                v79 = v95;
            } while (v96 != 1);
            local_114 = v95;
            v33 = local_10c;
        continue_b58:
            v31 = local_118;
        } while (v33 < (int32_t)a1->f0x284_32);
        a2 = (struct s_141168d60_1 *)local_f8;
    } else {
        if (v7 > 1) {
            v97 = (uint32_t)(v7 == 1 ? v1 : (uint64_t)(31 - clz32(v7 - 1))) + 1;
        } else {
            v97 = 0;
        }
        v98 = v97;
        v99 = (int64_t)(64 - v8) >> 3;
        *(uint64_u *)v9 = bswap64(v6 << ((uint8_t)v8 & 0x3f));
        v36 = v9 + v99;
        v100 = a1->f0x288_32;
        v101 = (uint8_t)v97 & 0x3f;
        v35 = shl64(v6, v101) | v100;
        v34 = v10 + ((v99 << 3) - v98);
        if (v100 != 0) {
            if (v100 != 1) {
                v102 = a1->f0x29c_32;
                if (v102 > 1) {
                    v103 = (uint32_t)(v102 == 1 ? v98 : (uint64_t)(31 - clz32(v102 - 1))) + 1;
                } else {
                    v103 = 0;
                }
                v104 = v103;
                v35 = (v35 << 3) | v104;
                v34 = v34 - 3;
                if ((int32_t)a1->f0x284_32 >= 1) {
                    v105 = 0;
                    v106 = 0;
                    do {
                        v107 = *(uint8_t *)(v105 + a1->f0x2a0_64);
                        if (v107 != 0) {
                            *(uint64_u *)v36 = bswap64(v35 << ((uint8_t)(v34 + 1) & 0x3f));
                            v108 = (int64_t)(63 - v34) >> 3;
                            v35 = ((shl64(v35, v101) | v106) << ((uint8_t)v103 & 0x3f)) | ((uint64_t)v107 - 1);
                            v34 = v34 + ((v108 << 3) - v104 - v98);
                            v36 = v36 + v108;
                        }
                        v109 = v106 + 1;
                        v105 = v105 + 1;
                        v106 = v109;
                    } while (v106 < (int32_t)a1->f0x284_32);
                }
            } else {
                *(uint64_u *)v36 = bswap64(v35 << ((uint8_t)(v34 + 1) & 0x3f));
                v110 = (int64_t)(63 - v34) >> 3;
                v35 = shl64(v35, v101) | (int32_t)a1->f0x290_32;
                v34 = v34 + ((v110 << 3) - v98);
                v36 = v36 + v110;
            }
        }
    }
    a2->f0x8_64 = local_f0;
    a2->f0x10_64 = v35;
    a2->f0x18_64 = v34;
    a2->f0x0_64 = (uint64_t)v36;
    return;
}
