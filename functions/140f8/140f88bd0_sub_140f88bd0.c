/* sub_140f88bd0 @ 0x140f88bd0
 * 3901 bytes, 161 blocks, 948 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa0c0, unwind sub_1419fa0cc, unwind sub_1419fa0d8, unwind sub_1419fa0e4, unwind sub_1419fa0f0, unwind sub_1419fa0fc, unwind sub_1419fa108, unwind sub_1419fa114 (+2)
 * calls:
 *   0x140f88ca1 sub_14038f5c0
 *   0x140f88cb6 sub_140f80370
 *   0x140f88cc4 sub_140f80370
 *   0x140f88cd9 sub_140f802d0
 *   0x140f88cf5 sub_14038f5c0
 *   0x140f88d0a sub_140f80370
 *   0x140f88d18 sub_140f80370
 *   0x140f88d2d sub_140f802d0
 *   0x140f88d46 sub_14038f5c0
 *   0x140f88d5b sub_140f80370
 *   0x140f88d69 sub_140f80370
 *   0x140f88d7f sub_140f802d0
 *   0x140f88d9f sub_14038f5c0
 *   0x140f88db1 sub_140f80370
 *   0x140f88dbf sub_140f80370
 *   0x140f88dd4 sub_140f802d0
 *   0x140f88f32 memcpy (import)
 *   0x140f892d6 sub_14038f5c0
 *   0x140f892e8 sub_140f80370
 *   0x140f892f2 sub_140f80370
 *   0x140f89307 sub_140f802d0
 *   0x140f8932e sub_14038f5c0
 *   0x140f89343 sub_140f80370
 *   0x140f8934d sub_140f80370
 *   0x140f89363 sub_140f802d0
 *   0x140f89390 sub_14038f5c0
 *   0x140f89437 sub_140f89b10
 *   0x140f8945b sub_140f80370
 *   0x140f89465 sub_140f80370
 *   0x140f89477 sub_140f802d0
 *   0x140f894a1 sub_14038f5c0
 *   0x140f894b6 sub_140f80370
 *   0x140f894c0 sub_140f80370
 *   0x140f894d7 sub_140f802d0
 *   0x140f89507 sub_14038f5c0
 *   0x140f8951c sub_140f80370
 *   0x140f89526 sub_140f80370
 *   0x140f8953c sub_140f802d0
 *   0x140f89555 sub_14038f5c0
 *   0x140f89596 memset (import)
 *   0x140f8977f sub_140f87940
 *   0x140f89861 sub_140f87ee0
 *   0x140f89883 memcpy (import)
 *   0x140f8996a memset (import)
 *   0x140f89a26 sub_140f80370
 *   0x140f89a30 sub_140f80370
 *   0x140f89a5b sub_140f802d0
 *   0x140f89a82 sub_14038f780
 *   0x140f89a8b sub_14038f780
 *   0x140f89a94 sub_14038f780
 *   0x140f89a9d sub_14038f780
 *   0x140f89aaa sub_14038f780
 *   0x140f89aba sub_14038f780
 *   0x140f89aca sub_14038f780
 *   0x140f89ad3 sub_14038f780
 *   0x140f89adc sub_14038f780
 *   0x140f89ae5 sub_14038f780
 * structure: 84 ifs, 0 switches, 23 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f16110 "removeVertex: Out of memory 'edges' (%d)."
 *   0x141f16140 "removeVertex: Out of memory 'hole' (%d)."
 *   0x141f16170 "removeVertex: Out of memory 'hreg' (%d)."
 *   0x141f161a0 "removeVertex: Out of memory 'harea' (%d)."
 *   0x141f161d0 "removeVertex: Out of memory 'tris' (%d)."
 *   0x141f16200 "removeVertex: Out of memory 'tverts' (%d)."
 *   0x141f16230 "removeVertex: triangulate() returned bad results."
 *   0x141f16268 "removeVertex: Out of memory 'polys' (%d)."
 *   0x141f16298 "removeVertex: Out of memory 'pregs' (%d)."
 *   0x141f162c8 "removeVertex: Too many polygons %d (max:%d)."
 * interface:
 *   signature: i32@rax sub_140f88bd0(i64 a0@rcx, i16 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f88bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f88bd0_0) == 52, "");

struct s_140f802d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f88bd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f88bd0_32) == 48, "");

struct s_140f88bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f88bd0_33) == 40, "");

struct s_140f88bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f88bd0_34) == 48, "");

struct s_140f88bd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f88bd0_35) == 48, "");

struct s_140f88bd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f88bd0_36) == 48, "");

struct s_140f88bd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f88bd0_37) == 48, "");

// 0x140f88bd0 sub_140f88bd0 (3901 bytes)
// likely: the result (heuristic)
int32_t sub_140f88bd0(struct s_140f88bd0_0 *a1, uint16_t a2, uint32_t a3)
{
    int32_t v1, v2, v4, v8, v10, v11, v12, v20, v22, v27, v41, v43, v49, v51, v53, v59, v62, v64, v87,
        v88, v90, v98, v99, v102, v117, v121, v122, v123, v126, v127, v130, v139, v141, v147, v150, v152;
    void *v3, *v7, *v13, *v28, *v34, *v36, *v39, *v40, *v54, *v61, *v63, *v66, *v67, *v71, *v74, *v76,
        *v77, *v80, *v82, *v84, *v85, *v89, *v91, *v92, *v93, *v94, *v95, *v103, *v105, *v106, *v110,
        *v112, *v114, *v116, *v120, *v146, *v148, *v156, *v157;
    uint32_t v5, v21, v26, v32, v42, v55, v65, v73, v75, v86, v96, v101, v109, v113, v115, v118, v131,
        v132, v133, v134, v135, v137, v138, v140, v142, v143, v144, v145, v161, v162;
    uint64_t v6, v14, v15, v16, v17, v18, v23, v24, v25, v35, v44, v45, v46, v47, v48, v97, v100, v104,
        v107, v111, v128, v129, v149, v153, v155, v158, v160, v164;
    uint16_t v9, v37, v58;
    struct s_140f88bd0_32 *v19;
    int64_t v29, v31, v52, v56, v57, v60, v68, v69, v70, v72, v79, v81, v83, v108, v119, v124, v125, v136,
        v154, v163;
    uint8_t v30, v78;
    struct s_140f88bd0_33 *v33;
    struct s_140f88bd0_34 *v38;
    struct s_140f88bd0_35 *v50;
    struct s_140f88bd0_36 *v151;
    struct s_140f802d0_0 *v159;
    struct s_140f802d0_0 *v165;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    *(ptr_u *)shadow_0 = a1;
    local_48 = 0xfffffffffffffffe;
    v1 = a1->f0x30_32;
    local_104 = v1;
    v2 = a1->f0x2c_32;
    if (v2 < 1) {
        return 0xffffffff;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    v5 = 0;
    v6 = (uint32_t)v2;
    do {
        if (v1 < 1) goto continue_b8;
        v7 = v3;
        v8 = 0;
        do {
            v9 = *(uint16_u *)v7;
            if (v9 == 0xffff) break;
            if (v9 != a2) {
                v4 = v4 + 1;
            } else {
                v4 = v4 - 1;
                v5 = v5 + 1;
            }
            v10 = v8 + 1;
            v7 = v7 + 2;
            v8 = v10;
        } while (v8 < v1);
    continue_b8:
        v3 = v3 + ((int64_t)(v1 << 1) << 1);
        v6 = v6 - 1;
    } while (v6 != 0);
    if (v4 < 3) {
        return 0xffffffff;
    }
    *(uint32_u *)shadow_3 = 0;
    v11 = v5 * v1;
    v12 = v11 << 2;
    v13 = (void *)sub_14038f5c0(mulhi_u64((uint64_t)v12, 4) != 0 ? -1 : (int64_t)v12 << 2) /* likely */;
    local_90 = (uint64_t)v13;
    if (v13 != NULL) {
        v14 = mulhi_u64((uint64_t)v11, 4) != 0 ? -1 : (int64_t)v11 << 2;
        v15 = sub_14038f5c0(v14) /* likely */;
        local_70 = v15;
        if (v15 != 0) {
            v16 = sub_14038f5c0(v14) /* likely */;
            local_b0 = v16;
            if (v16 != 0) {
                v17 = sub_14038f5c0(v14) /* likely */;
                local_c0 = v17;
                if (v17 != 0) {
                    v18 = (int32_t)local_104;
                    local_a8 = v18;
                    *(uint64_u *)local_e0 = 1;
                    v19 = *(ptr_u *)shadow_0;
                    if ((int32_t)v19->f0x2c_32 < 1) {
                        v20 = 0;
                    } else {
                        local_108 = 0;
                        v21 = local_104;
                        v22 = local_104;
                        v23 = 0;
                        v24 = 0;
                        v25 = 0;
                        v26 = 0;
                        v27 = 0;
                        do {
                            v28 = (void *)(v19->f0x8_64 + ((int64_t)(int32_t)v23 << 1));
                            if (v22 < 1) {
                                v29 = v22;
                            } else {
                                v29 = 0;
                                while (*(uint16_u *)(v28 + (v29 << 1)) != 0xffff) {
                                    v29 = v29 + 1;
                                    if (v29 >= v22) {
                                        v29 = v22;
                                        break;
                                    }
                                }
                            }
                            if (v29 < 1) goto continue_b38;
                            v30 = 0;
                            v31 = 0;
                            do {
                                v32 = *(uint16_u *)(v28 + (v31 << 1)) == a2 ? *(uint32_u *)local_e0 : (uint32_t)v30;
                                v31 = v31 + 1;
                                v30 = v32;
                            } while (v31 < v29);
                            if ((uint8_t)v32 == 0) goto continue_b38;
                            v33 = *(ptr_u *)shadow_0;
                            v34 = v28;
                            v35 = (v29 << 1) - 2;
                            v36 = v13 + 8 + (v24 << 4);
                            do {
                                if (*(uint16_u *)v34 == a2) goto continue_b36;
                                v37 = *(uint16_u *)(v28 + v35);
                                if (v37 != a2) {
                                    *(uint32_u *)(v36 - 8) = v37;
                                    *(uint32_u *)(v36 - 4) = *(uint16_u *)v34;
                                    *(uint32_u *)v36 = *(uint16_u *)(v33->f0x10_64 + (v25 << 1));
                                    *(uint32_u *)(v36 + 4) = *(uint8_t *)(v33->f0x20_64 + v25);
                                    v36 = v36 + 16;
                                    v26 = v26 + 1;
                                    v24 = v24 + 1;
                                }
                            continue_b36:
                                v35 = (uint64_t)v34 - (uint64_t)v28;
                                v29 = v29 - 1;
                                v34 = v34 + 2;
                            } while (v29 != 0);
                            *(uint32_u *)shadow_3 = v26;
                            v38 = *(ptr_u *)shadow_0;
                            memcpy(v28, v38->f0x8_64 + ((int64_t)(int32_t)((uint32_t)(((uint64_t)v38->f0x2c_32 << 1) - 2) * v22) << 1), (int64_t)v22 << 1, v36) /* likely */;
                            v19 = *(ptr_u *)shadow_0;
                            v39 = (void *)v19->f0x10_64;
                            *(uint16_u *)(v39 + (v25 << 1)) = *(uint16_u *)(v39 + ((int64_t)(int32_t)(v19->f0x2c_32 - 1) << 1));
                            v40 = (void *)v19->f0x20_64;
                            *(uint8_t *)(v40 + v25) = *(uint8_t *)(v40 + (int32_t)(v19->f0x2c_32 - 1));
                            v19->f0x2c_32 = v19->f0x2c_32 - 1;
                            v27 = v27 - 1;
                            v23 = local_108 + (-v21 - v21);
                            v25 = v25 - 1;
                            v13 = (void *)local_90;
                        continue_b38:
                            v41 = v27 + 1;
                            v42 = v23 + ((int64_t)v22 << 1);
                            local_108 = v42;
                            v23 = v42;
                            v25 = v25 + 1;
                            v27 = v41;
                        } while (v27 < (int32_t)v19->f0x2c_32);
                        v18 = local_104;
                        v20 = *(uint32_u *)shadow_3;
                        v15 = local_70;
                        v16 = local_b0;
                        v17 = local_c0;
                    }
                    v43 = a2;
                    v44 = a2;
                    if (v43 < (int32_t)v19->f0x28_32) {
                        v45 = v44 * 6;
                        do {
                            v46 = v19->f0x0_64 + v45;
                            *(uint16_u *)v46 = *(uint16_u *)(v46 + 6);
                            v47 = v19->f0x0_64 + v45;
                            *(uint16_u *)(v47 + 2) = *(uint16_u *)(v47 + 8);
                            v48 = v19->f0x0_64 + v45;
                            *(uint16_u *)(v48 + 4) = *(uint16_u *)(v48 + 10);
                            v49 = (uint32_t)v44 + 1;
                            v45 = v45 + 6;
                            v44 = (uint32_t)v49;
                        } while (v49 < (int32_t)v19->f0x28_32);
                    }
                    v19->f0x28_32 = v19->f0x28_32 - 1;
                    v50 = *(ptr_u *)shadow_0;
                    if ((int32_t)v50->f0x2c_32 >= 1) {
                        v51 = 0;
                        v52 = 0;
                        v53 = 0;
                        do {
                            v54 = (void *)(v50->f0x8_64 + ((int64_t)v51 << 1));
                            if ((int64_t)local_a8 < 1) {
                                v55 = v18;
                            } else {
                                v56 = v52;
                                v55 = v52;
                                for (;;) {
                                    v16 = local_b0;
                                    if (*(uint16_u *)(v54 + (v56 << 1)) == 0xffff) break;
                                    v56 = v56 + 1;
                                    if (v56 >= (int64_t)local_a8) {
                                        v55 = v18;
                                        break;
                                    }
                                    v55 = v55 + 1;
                                }
                            }
                            if ((int32_t)v55 < 1) goto continue_b55;
                            v57 = v55;
                            for (;;) {
                                v58 = *(uint16_u *)v54;
                                if (v58 > a2) {
                                    *(uint16_u *)v54 = v58 - 1;
                                }
                                v52 = v57 - 1;
                                if (v57 != 1) {
                                    v54 = v54 + 2;
                                    v57 = v52;
                                } else {
                                    break;
                                }
                            }
                        continue_b55:
                            v59 = v53 + 1;
                            v51 = v51 + (uint32_t)(v18 << 1);
                            v53 = v59;
                        } while (v53 < (int32_t)v50->f0x2c_32);
                        v17 = local_c0;
                    }
                    v60 = v20;
                    *(uint64_u *)local_f0 = v60;
                    if (v20 >= 1) {
                        v61 = v13;
                        do {
                            v62 = *(uint32_u *)v61;
                            if (v62 > v43) {
                                *(uint32_u *)v61 = v62 - 1;
                            }
                            v63 = v61 + 4;
                            v64 = *(uint32_u *)v63;
                            if (v64 > v43) {
                                *(uint32_u *)v63 = v64 - 1;
                            }
                            v61 = v61 + 16;
                            v60 = v60 - 1;
                        } while (v60 != 0);
                        v60 = *(uint64_u *)local_f0;
                    }
                    if (v20 == 0) {
                        v65 = 1;
                    } else {
                        *(uint32_u *)v15 = *(uint32_u *)v13;
                        local_108 = 1;
                        v66 = v13 + 8;
                        *(uint32_u *)v16 = *(uint32_u *)v66;
                        v67 = v13 + 12;
                        *(uint32_u *)v17 = *(uint32_u *)v67;
                        v68 = 1;
                        v69 = 1;
                        v70 = 1;
                        do {
                            *(uint8_t *)shadow_3 = 0;
                            if (v60 < 1) break;
                            *(ptr_u *)local_c8 = v66;
                            v71 = v13 - 12 + (v60 << 4);
                            v72 = 0;
                            do {
                                v73 = *(uint32_u *)v13;
                                v74 = v13 + 4;
                                v75 = *(uint32_u *)v74;
                                local_fc = *(uint32_u *)(v13 + 8);
                                local_f8 = *(uint32_u *)(v13 + 12);
                                v17 = local_c0;
                                if (*(uint32_u *)v15 != v75) {
                                    v76 = (void *)(v15 + (v70 << 2));
                                    if (*(uint32_u *)(v76 - 4) != v73) {
                                        v77 = *(ptr_u *)local_c8;
                                        v60 = *(uint64_u *)local_f0;
                                        v78 = *(uint8_t *)shadow_3;
                                        goto continue_b84;
                                    }
                                    *(uint32_u *)v76 = v75;
                                    local_108 = local_108 + 1;
                                    *(uint32_u *)(v16 + (v69 << 2)) = local_fc;
                                    *(uint32_u *)(v17 + (v68 << 2)) = local_f8;
                                    v68 = v68 + 1;
                                    v69 = v69 + 1;
                                    v70 = v70 + 1;
                                } else {
                                    local_108 = local_108 + 1;
                                    if (v70 >= 1) {
                                        v79 = v70;
                                        do {
                                            v80 = (void *)(v15 + (v79 << 2));
                                            *(uint32_u *)v80 = *(uint32_u *)(v80 - 4);
                                            v79 = v79 - 1;
                                        } while (v79 > 0);
                                    }
                                    *(uint32_u *)v15 = v73;
                                    if (v69 >= 1) {
                                        v81 = v69;
                                        do {
                                            v82 = (void *)(v16 + (v81 << 2));
                                            *(uint32_u *)v82 = *(uint32_u *)(v82 - 4);
                                            v81 = v81 - 1;
                                        } while (v81 > 0);
                                    }
                                    *(uint32_u *)v16 = local_fc;
                                    if (v68 >= 1) {
                                        v83 = v68;
                                        do {
                                            v84 = (void *)(v17 + (v83 << 2));
                                            *(uint32_u *)v84 = *(uint32_u *)(v84 - 4);
                                            v83 = v83 - 1;
                                        } while (v83 > 0);
                                    }
                                    *(uint32_u *)v17 = local_f8;
                                    v68 = v68 + 1;
                                    v69 = v69 + 1;
                                    v70 = v70 + 1;
                                }
                                *(uint32_u *)v13 = *(uint32_u *)(v71 - 4);
                                *(uint32_u *)v74 = *(uint32_u *)v71;
                                v85 = *(ptr_u *)local_c8;
                                *(uint32_u *)v85 = *(uint32_u *)(v71 + 4);
                                v86 = *(uint32_u *)(v71 + 8);
                                *(uint32_u *)v67 = v86;
                                v60 = *(uint64_u *)local_f0 - 1;
                                *(uint64_u *)local_f0 = v60;
                                *(uint8_t *)shadow_3 = 1;
                                v72 = v72 - 1;
                                v13 = v13 - 16;
                                v77 = v85 - 16;
                                v67 = v67 - 16;
                                v71 = v71 - 16;
                                v78 = 1;
                            continue_b84:
                                v72 = v72 + 1;
                                *(ptr_u *)local_c8 = v77 + 16;
                                v13 = v13 + 16;
                                v67 = v67 + 16;
                            } while (v72 < v60);
                            v13 = (void *)local_90;
                            if (v78 == 0) break;
                            v66 = v13 + 8;
                            v67 = v13 + 12;
                        } while (v60 != 0);
                        v87 = local_108;
                        v88 = v87 * 3;
                        v89 = (void *)sub_14038f5c0(mulhi_u64((uint64_t)v88, 4) != 0 ? -1 : (int64_t)v88 << 2) /* likely */;
                        *(ptr_u *)local_e0 = v89;
                        if (v89 != NULL) {
                            v90 = v87 << 2;
                            v91 = (void *)sub_14038f5c0(mulhi_u64((uint64_t)v90, 4) != 0 ? -1 : (int64_t)v90 << 2) /* likely */;
                            local_60 = (uint64_t)v91;
                            if (v91 != NULL) {
                                v92 = (void *)sub_14038f5c0(mulhi_u64((uint64_t)v87, 4) != 0 ? -1 : (int64_t)v87 << 2) /* likely */;
                                local_68 = (uint64_t)v92;
                                if (v87 >= 1) {
                                    v93 = *(ptr_u *)shadow_0;
                                    v94 = v92;
                                    v95 = v91 + 8;
                                    v96 = 0;
                                    v97 = v87;
                                    do {
                                        v98 = *(uint32_u *)(v94 + (v15 - (uint64_t)v92)) * 3;
                                        *(uint32_u *)(v95 - 8) = *(uint16_u *)(*(uint64_u *)v93 + ((int64_t)v98 << 1));
                                        *(uint32_u *)(v95 - 4) = *(uint16_u *)(*(uint64_u *)v93 + ((int64_t)(v98 + 1) << 1));
                                        *(uint32_u *)v95 = *(uint16_u *)(*(uint64_u *)v93 + ((int64_t)(v98 + 2) << 1));
                                        *(uint32_u *)(v95 + 4) = 0;
                                        *(uint32_u *)v94 = v96;
                                        v94 = v94 + 4;
                                        v95 = v95 + 16;
                                        v96 = v96 + 1;
                                        v97 = v97 - 1;
                                    } while (v97 != 0);
                                    v16 = local_b0;
                                    v17 = local_c0;
                                }
                                v99 = (uint32_t)sub_140f89b10((uint32_t)v87, v91, v92, v89);
                                *(uint32_u *)shadow_3 = v99;
                                if (v99 > -1) {
                                    v100 = (uint32_t)v99;
                                } else {
                                    v101 = -v99;
                                    *(uint32_u *)shadow_3 = v101;
                                    if (sub_140f80370() == 0) {
                                        v100 = v101;
                                    } else {
                                        sub_140f802d0(sub_140f80370(), 2, "removeVertex: triangulate() returned bad results.") /* likely */;
                                        v100 = v101;
                                    }
                                }
                                v102 = (uint32_t)(v100 + 1) * local_104;
                                local_100 = v102;
                                v103 = (void *)sub_14038f5c0(mulhi_u64((uint64_t)v102, 2) != 0 ? -1 : (int64_t)v102 << 1) /* likely */;
                                local_40 = (uint64_t)v103;
                                if (v103 != NULL) {
                                    v104 = (int32_t)v100;
                                    local_e8 = v104;
                                    v105 = (void *)sub_14038f5c0(mulhi_u64(v104, 2) != 0 ? 0xffffffffffffffff : v104 << 1) /* likely */;
                                    local_50 = (uint64_t)v105;
                                    if (v105 != NULL) {
                                        v106 = (void *)sub_14038f5c0(local_e8) /* likely */;
                                        local_80 = (uint64_t)v106;
                                        v107 = (int64_t)(int32_t)(*(uint32_u *)shadow_3 * local_104) << 1;
                                        local_88 = (uint64_t)v103 + v107;
                                        *(uint32_u *)shadow_3 = 0;
                                        memset(v103, 255, v107) /* likely */;
                                        v108 = local_e8;
                                        if (v108 >= 1) {
                                            v109 = local_104;
                                            v110 = (void *)(*(uint64_u *)local_e0 + 8);
                                            v111 = 2;
                                            v112 = v105;
                                            v113 = *(uint32_u *)shadow_3;
                                            for (;;) {
                                                v114 = v110 - 4;
                                                v115 = *(uint32_u *)v114;
                                                v116 = v110 - 8;
                                                v117 = *(uint32_u *)v116;
                                                if ((uint32_t)v117 == v115) goto continue_b116;
                                                v118 = *(uint32_u *)v110;
                                                if ((uint32_t)v117 != v118 && v115 != v118) {
                                                    *(uint16_u *)(v103 + ((int64_t)(int32_t)(v111 - 2) << 1)) = *(uint16_u *)(v15 + ((int64_t)v117 << 2));
                                                    *(uint16_u *)(v103 + ((int64_t)(int32_t)(v111 - 1) << 1)) = *(uint16_u *)(v15 + ((int64_t)*(int32_u *)v114 << 2));
                                                    *(uint16_u *)(v103 + ((int64_t)(int32_t)v111 << 1)) = *(uint16_u *)(v15 + ((int64_t)*(int32_u *)v110 << 2));
                                                    *(uint16_u *)v112 = *(uint16_u *)(v16 + ((int64_t)*(int32_u *)v116 << 2));
                                                    *(uint8_t *)v106 = *(uint8_t *)(v17 + ((int64_t)*(int32_u *)v116 << 2));
                                                    v111 = (uint32_t)v111 + v109;
                                                    v112 = v112 + 2;
                                                    v106 = v106 + 1;
                                                    v113 = v113 + 1;
                                                }
                                            continue_b116:
                                                v119 = v108 - 1;
                                                if (v108 != 1) {
                                                    v110 = v110 + 12;
                                                    v108 = v119;
                                                } else {
                                                    break;
                                                }
                                            }
                                            *(uint32_u *)shadow_3 = v113;
                                            v120 = (void *)local_80;
                                            if (v113 != 0) {
                                                v121 = local_104;
                                                if (v121 < 4) {
                                                    v122 = v121;
                                                } else {
                                                    v123 = *(uint32_u *)shadow_3;
                                                    local_e8 = v123;
                                                    *(uint32_u *)local_f0 = -v121;
                                                    local_100 = (v123 - 1) * v121;
                                                    local_b8 = (uint64_t)v105 + (((int64_t)v123 - 1) << 1);
                                                    v124 = v123;
                                                    v125 = v123;
                                                    v122 = v121;
                                                    for (;;) {
                                                        local_f8 = 0;
                                                        local_fc = 0;
                                                        local_78 = 0;
                                                        local_108 = 0;
                                                        local_d8 = 0;
                                                        local_d4 = 0;
                                                        v126 = v124 - 1;
                                                        *(uint32_u *)local_c8 = v126;
                                                        if (v126 < 1) {
                                                            v119 = 0;
                                                            break;
                                                        }
                                                        local_d0 = 0;
                                                        v127 = 0;
                                                        v128 = 0;
                                                        v129 = 0;
                                                        v130 = 0;
                                                        v131 = v126;
                                                        v132 = 0;
                                                        v133 = 0;
                                                        v134 = 0;
                                                        v119 = 0;
                                                        do {
                                                            v135 = v128 + 1;
                                                            local_98 = v135;
                                                            v136 = v129 + 1;
                                                            local_58 = v136;
                                                            if (v136 >= v125) {
                                                                v137 = v135;
                                                                goto continue_b129;
                                                            }
                                                            v138 = local_d4;
                                                            v125 = local_e8;
                                                            v139 = v135 * v122;
                                                            v140 = v135;
                                                            do {
                                                                v141 = (uint32_t)sub_140f87940(v103 + ((int64_t)v127 << 1), v103 + ((int64_t)v139 << 1), *(uint64_u *)*(uint64_u *)shadow_0, &local_a0, &local_9c, v122);
                                                                if (v141 <= v130) {
                                                                    v132 = local_fc;
                                                                    v133 = local_f8;
                                                                    v134 = local_108;
                                                                    v119 = local_d8;
                                                                } else {
                                                                    local_f8 = v138;
                                                                    local_fc = v140;
                                                                    local_78 = v136;
                                                                    v142 = local_a0;
                                                                    local_108 = v142;
                                                                    v143 = local_9c;
                                                                    local_d8 = v143;
                                                                    v130 = v141;
                                                                    v132 = v140;
                                                                    v133 = v138;
                                                                    v134 = v142;
                                                                    v119 = v143;
                                                                }
                                                                v144 = local_104;
                                                                v136 = v136 + 1;
                                                                v139 = v139 + v144;
                                                                v122 = v144;
                                                                v140 = v140 + 1;
                                                            } while (v136 < v125);
                                                            v137 = local_98;
                                                            v122 = v144;
                                                            v131 = *(uint32_u *)local_c8;
                                                        continue_b129:
                                                            local_d4 = v137;
                                                            v145 = local_d0 + v122;
                                                            local_d0 = v145;
                                                            v127 = v145;
                                                            v128 = v137;
                                                            v129 = local_58;
                                                        } while ((int32_t)v137 < (int32_t)v131);
                                                        v105 = (void *)local_50;
                                                        v120 = (void *)local_80;
                                                        if (v130 < 1) break;
                                                        v146 = v103 + ((int64_t)(int32_t)(v132 * v122) << 1);
                                                        *(ptr_u *)shadow_3 = v146;
                                                        sub_140f87ee0(v103 + ((int64_t)(int32_t)(v133 * v122) << 1), v146, v134, v119, local_88, v122);
                                                        v147 = local_100;
                                                        memcpy(*(uint64_u *)shadow_3, v103 + ((int64_t)v147 << 1), local_a8 << 1) /* likely */;
                                                        v148 = (void *)local_b8;
                                                        v149 = local_78;
                                                        *(uint16_u *)(v105 + (v149 << 1)) = *(uint16_u *)v148;
                                                        *(uint8_t *)(v120 + v149) = *(uint8_t *)(v120 + v125 - 1);
                                                        *(uint32_u *)shadow_3 = v131;
                                                        local_100 = v147 + *(uint32_u *)local_f0;
                                                        v125 = v125 - 1;
                                                        local_e8 = v125;
                                                        local_b8 = (uint64_t)v148 - 2;
                                                        v124 = v131;
                                                        v122 = local_104;
                                                    }
                                                }
                                                v150 = *(uint32_u *)shadow_3;
                                                local_b8 = 0;
                                                if (v150 >= 1) {
                                                    local_108 = 0;
                                                    v151 = *(ptr_u *)shadow_0;
                                                    for (;;) {
                                                        v152 = v151->f0x2c_32;
                                                        if (v152 >= (int32_t)shadow_2) break;
                                                        v153 = v151->f0x8_64 + ((int64_t)((v152 * v122) << 1) << 1);
                                                        local_88 = v153;
                                                        memset(v153, 255, (int64_t)v122 << 2, v119) /* likely */;
                                                        v154 = local_a8;
                                                        if (v154 < 1) {
                                                            v155 = local_108;
                                                        } else {
                                                            v155 = (int32_t)local_108;
                                                            v156 = (void *)local_88;
                                                            v157 = v156;
                                                            do {
                                                                *(uint16_u *)v157 = *(uint16_u *)(v103 + ((v155 << 1) - (uint64_t)v156) + (uint64_t)v157);
                                                                v157 = v157 + 2;
                                                                v154 = v154 - 1;
                                                            } while (v154 != 0);
                                                        }
                                                        v151 = *(ptr_u *)shadow_0;
                                                        v158 = local_b8;
                                                        *(uint16_u *)(v151->f0x10_64 + ((int64_t)(int32_t)v151->f0x2c_32 << 1)) = *(uint16_u *)(v105 + (v158 << 1));
                                                        *(uint8_t *)((int32_t)v151->f0x2c_32 + v151->f0x20_64) = *(uint8_t *)(v120 + v158);
                                                        v151->f0x2c_32 = v151->f0x2c_32 + 1;
                                                        if ((int32_t)v151->f0x2c_32 <= (int32_t)shadow_2) goto continue_140f899fb;
                                                        if (sub_140f80370() != 0) {
                                                            v159 = (struct s_140f802d0_0 *)sub_140f80370();
                                                            sub_140f802d0(v159, 3, "removeVertex: Too many polygons %d (max:%d).", *(uint32_u *)(*(uint64_u *)shadow_0 + 44), shadow_2) /* likely */;
                                                        }
                                                        v160 = 0;
                                                        goto L_b149;
                                                    continue_140f899fb:
                                                        v161 = local_104;
                                                        v162 = (uint32_t)v155 + v161;
                                                        local_108 = v162;
                                                        v163 = v158 + 1;
                                                        local_b8 = v163;
                                                        if (v163 >= *(int32_u *)shadow_3) break;
                                                        v122 = v161;
                                                        v119 = v162;
                                                    }
                                                }
                                                *(uint32_u *)shadow_0 = 1;
                                                sub_14038f780();
                                                sub_14038f780();
                                                goto L_b152;
                                            }
                                            v160 = 1;
                                        L_b149:
                                            *(uint64_u *)shadow_0 = v160;
                                            sub_14038f780();
                                            sub_14038f780();
                                            goto L_b152;
                                        }
                                        v164 = 1;
                                        *(uint64_u *)shadow_0 = v164;
                                        sub_14038f780();
                                    } else if (sub_140f80370() == 0) {
                                        *(uint64_u *)shadow_0 = 0;
                                    } else {
                                        sub_140f802d0(sub_140f80370(), (uint8_t)((uint64_t)v105 + 3), "removeVertex: Out of memory 'pregs' (%d).", (uint32_t)v100) /* likely */;
                                        *(uint64_u *)shadow_0 = 0;
                                    }
                                    sub_14038f780();
                                } else {
                                    if (sub_140f80370() != 0) {
                                        v165 = (struct s_140f802d0_0 *)sub_140f80370();
                                        sub_140f802d0(v165, (uint8_t)((uint64_t)v103 + 3), "removeVertex: Out of memory 'polys' (%d).", local_100) /* likely */;
                                    }
                                    *(uint64_u *)shadow_0 = 0;
                                }
                            L_b152:
                                sub_14038f780();
                                sub_14038f780();
                            } else {
                                if (sub_140f80370() != 0) {
                                    sub_140f802d0(sub_140f80370(), (uint8_t)((uint64_t)v91 + 2), "removeVertex: Out of memory 'tverts' (%d).", (uint32_t)v90) /* likely */;
                                }
                                *(uint64_u *)shadow_0 = 0;
                            }
                            sub_14038f780();
                            v65 = *(uint64_u *)shadow_0;
                        } else {
                            if (sub_140f80370() != 0) {
                                sub_140f802d0(sub_140f80370(), (uint8_t)((uint64_t)v89 + 2), "removeVertex: Out of memory 'tris' (%d).", (uint32_t)v88) /* likely */;
                            }
                            v65 = 0;
                        }
                        sub_14038f780();
                    }
                } else if (sub_140f80370() == 0) {
                    v65 = 0;
                } else {
                    sub_140f802d0(sub_140f80370(), (uint8_t)(v17 + 2), "removeVertex: Out of memory 'harea' (%d).", (uint32_t)v11) /* likely */;
                    v65 = 0;
                }
                sub_14038f780();
            } else if (sub_140f80370() == 0) {
                v65 = 0;
            } else {
                sub_140f802d0(sub_140f80370(), (uint8_t)(v16 + 2), "removeVertex: Out of memory 'hreg' (%d).", (uint32_t)v11) /* likely */;
                v65 = 0;
            }
            sub_14038f780();
        } else if (sub_140f80370() == 0) {
            v65 = 0;
        } else {
            sub_140f802d0(sub_140f80370(), (uint8_t)(v15 + 2), "removeVertex: Out of memory 'hole' (%d).", (uint32_t)v11) /* likely */;
            v65 = 0;
        }
        sub_14038f780();
    } else if (sub_140f80370() == 0) {
        v65 = 0;
    } else {
        sub_140f802d0(sub_140f80370(), (uint8_t)((uint64_t)v13 + 2), "removeVertex: Out of memory 'edges' (%d).", (uint32_t)v12) /* likely */;
        v65 = 0;
    }
    sub_14038f780();
    return v65;
}
