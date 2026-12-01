/* sub_1404f1e70 @ 0x1404f1e70
 * 2328 bytes, 139 blocks, 642 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f1ec1 sub_1404d3050
 *   0x1404f1f0d sub_1404c3670
 *   0x1404f1f70 sub_1404d30f0
 *   0x1404f1fb9 sub_1404c3720
 *   0x1404f1ff1 sub_1404d3050
 *   0x1404f1ffb sub_1404d30f0
 *   0x1404f200c sub_1404d2fb0
 *   0x1404f203b sub_1404c21e0
 *   0x1404f2048 sub_1404f1e70
 *   0x1404f206f sub_1404dbc10
 *   0x1404f2112 sub_140324c10
 *   0x1404f212e memcpy (import)
 *   0x1404f2149 sub_1402d3fe0
 *   0x1404f2198 sub_140324c10
 *   0x1404f21be memcpy (import)
 *   0x1404f21d2 sub_140324820
 *   0x1404f2246 sub_1402d7bd0
 *   0x1404f2266 sub_140324c10
 *   0x1404f227d sub_1404c3720
 *   0x1404f22be sub_140324c10
 *   0x1404f22d6 sub_1404d9a00
 *   0x1404f22fb sub_1402d7bd0
 *   0x1404f231e sub_140324c10
 *   0x1404f236e (indirect)
 *   0x1404f245b sub_140324820
 *   0x1404f25a2 (indirect)
 *   0x1404f268f sub_140324820
 *   0x1404f26c1 sub_140324820
 *   0x1404f26ec sub_140324820
 *   0x1404f2721 sub_140324820
 *   0x1404f2750 sub_140324820
 *   0x1404f276e sub_140324820
 * structure: 74 ifs, 0 switches, 17 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1404f1e70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f1e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1404f1e70_36 * */
    uint64_t f0x80_64; /* struct s_1404f1e70_40 * */
    uint8_t _pad_0x88[56];
    uint64_t f0xc0_64; /* struct s_1404f1e70_34 * */
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1e70_0) == 228, "");

struct s_1404f1e70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1e70_32) == 8, "");

struct s_1404c3720_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f1e70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1e70_33) == 16, "");

struct s_1404f1e70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1e70_34) == 172, "");

struct s_1404c21e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f1e70_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1e70_35) == 68, "");

struct s_1404f1e70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2112];
    uint32_t f0x840_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1e70_36) == 2116, "");

struct s_1404f1e70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1e70_37) == 12, "");

struct s_1404f1e70_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1e70_38) == 12, "");

struct s_1404f1e70_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1e70_39) == 12, "");

struct s_1404f1e70_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1e70_40) == 172, "");

struct s_1404f1e70_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1e70_41) == 12, "");

// 0x1404f1e70 sub_1404f1e70 (2328 bytes)
// likely: that there is no result (heuristic)
void sub_1404f1e70(struct s_1404f1e70_0 *a1)
{
    struct s_1404f1e70_0 *v1, *v13;
    int32_t v2, v3, v7, v10, v11, v14, v15, v19, v21, v22, v26, v28, v30, v31, v39, v42, v48, v49, v50,
        v52, v53, v54, v57, v61, v64, v66, v67, v75, v77, v79, v82, v84, v89, v92, v94, v95, v103, v105,
        v107, v108, v116, v121;
    uint32_t v4, v16, v33, v34, v35, v36, v38, v68, v69, v70, v71, v73, v78, v80, v96, v97, v98, v99,
        v101, v109, v110, v111, v112, v114;
    void *v5, *v6, *v8, *v17, *v18, *v40, *v41, *v59, *v62, *v72, *v90, *v100, *v113, *v117, *v122;
    uint64_t v9, v20, v25, v29, v32, v44, v45, v46, v47, v51, v55, v56, v60, v63, v76, v81, v83, v88,
        v91, v104, v118, v119, v120, v123, v124, v125;
    struct s_1404f1e70_32 *v12;
    struct s_1404f1e70_33 *v23;
    struct s_1404f1e70_34 *v24;
    struct s_1404c21e0_0 *v27;
    struct s_1404f1e70_35 *v37;
    bool v43;
    struct s_1404f1e70_40 *v58;
    struct s_1404f1e70_41 *v65;
    int64_t v74, v87, v102, v115;
    struct s_1404f1e70_36 *v85;
    struct s_1404f1e70_37 *v86;
    struct s_1404f1e70_38 *v93;
    struct s_1404f1e70_39 *v106;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = a1;
    shadow_3 = (uint64_t)&a1->f0xc8_64;
    local_90 = 0;
    shadow_2 = 0;
    *(uint64_u *)local_88 = 0;
    if ((void *)&local_90 == &a1->f0xc8_64) {
        v1 = a1;
    } else {
        v2 = a1->f0xd0_32;
        if (v2 < 1) {
            shadow_2 = 0;
            *(uint32_u *)local_88 = 0;
            v1 = a1;
        } else {
            sub_1404d3050(&local_90, (uint32_t)v2);
            v3 = a1->f0xd0_32;
            shadow_2 = v3;
            if (v3 < 1) {
                v4 = v3;
                v1 = a1;
            } else {
                v5 = (void *)local_90;
                v6 = v5;
                v7 = 0;
                v8 = v5;
                do {
                    v9 = a1->f0xc8_64 - (uint64_t)v5 + (uint64_t)v6;
                    *(uint64_u *)v6 = *(uint64_u *)v9;
                    *(uint128_u *)(v6 + 8) = *(uint128_u *)(v9 + 8);
                    sub_1404c3670(v8 + 24 + (int64_t)v7 * 80, v9 + 24);
                    v10 = v7 + 1;
                    v11 = a1->f0xd0_32;
                    shadow_2 = v11;
                    v6 = v6 + 80;
                    v7 = v10;
                    v8 = (void *)local_90;
                } while (v7 < v11);
                v4 = shadow_2;
                v1 = *(ptr_u *)shadow_0;
            }
            *(uint32_u *)local_88 = v4;
        }
    }
    local_a0 = 0;
    shadow_1 = 0;
    *(uint64_u *)local_98 = 0;
    if ((void *)&local_a0 == &v1->f0xd8_64) {
        v12 = (void *)a1 + 200;
        v13 = v1;
    } else {
        v14 = v1->f0xe0_32;
        if (v14 < 1) {
            shadow_1 = 0;
            *(uint32_u *)local_98 = 0;
            v12 = (void *)a1 + 200;
            v13 = v1;
        } else {
            sub_1404d30f0(&local_a0, (uint32_t)v14);
            v15 = v1->f0xe0_32;
            shadow_1 = v15;
            if (v15 < 1) {
                v16 = v15;
                v12 = (void *)a1 + 200;
                v13 = v1;
            } else {
                v17 = (void *)local_a0;
                v18 = v17;
                v19 = 0;
                do {
                    v20 = v1->f0xd8_64 - (uint64_t)v17 + (uint64_t)v18;
                    *(uint64_u *)v18 = *(uint64_u *)v20;
                    *(uint128_u *)(v18 + 8) = *(uint128_u *)(v20 + 8);
                    sub_1404c3720(v17 + (((int64_t)v19 << 6) + 24), v20 + 24);
                    v21 = v19 + 1;
                    v22 = v1->f0xe0_32;
                    shadow_1 = v22;
                    v18 = v18 + 64;
                    v19 = v21;
                } while (v19 < v22);
                v13 = *(ptr_u *)shadow_0;
                v16 = shadow_1;
                v12 = (void *)v13 + 200;
            }
            *(uint32_u *)local_98 = v16;
        }
    }
    sub_1404d3050(v12, 0);
    sub_1404d30f0((void *)v1 + 216, 0);
    v23 = (void *)v13 + 176;
    sub_1404d2fb0(v23, 0);
    v24 = (struct s_1404f1e70_34 *)v13->f0xc0_64;
    if (v24 != NULL) {
        if ((int32_t)v24->f0xa8_32 >= 1) {
            v25 = 0;
            v26 = 0;
            do {
                v27 = (struct s_1404c21e0_0 *)sub_1404c21e0(*(uint64_u *)(v24->f0xa0_64 + v25));
                if (v27 != NULL) {
                    sub_1404f1e70(v27) /* likely */;
                }
                v28 = v26 + 1;
                v25 = v25 + 8;
                v26 = v28;
            } while (v26 < (int32_t)v24->f0xa8_32);
        }
        sub_1404dbc10(v13->f0xc0_64, v12, (void *)v1 + 216);
        if ((int32_t)v13->f0xd0_32 >= 1) {
            v29 = 0;
            v30 = shadow_2;
            v31 = 0;
            do {
                v32 = v12->f0x0_64 + v29;
                if (v30 < 1) goto continue_b43;
                v33 = *(uint32_u *)(v32 + 12);
                v34 = *(uint32_u *)(v32 + 16);
                v35 = *(uint32_u *)(v32 + 20);
                v36 = *(uint32_u *)(v32 + 8);
                v37 = (struct s_1404f1e70_35 *)(local_90 + 12);
                v38 = 0;
                while (((v36 ^ *(uint32_u *)((void *)v37 - 4)) | (v35 ^ v37->f0x8_32) | (v34 ^ v37->f0x4_32) | (v33 ^ v37->f0x0_32)) != 0) {
                    v39 = v38 + 1;
                    if (v39 >= v30) goto continue_b43;
                    v37 = (void *)v37 + 80;
                    v38 = v39;
                }
                v40 = (void *)(v32 + 40);
                v41 = (void *)(v32 + 48);
                v42 = *(uint32_u *)v41;
                local_80 = 0;
                *(uint32_u *)local_78 = v42;
                *(uint32_u *)&local_78[4] = v42;
                v43 = v42 < 1;
                if (v43) {
                    v44 = 0;
                    v45 = 0;
                } else {
                    v44 = sub_140324c10(0, (uint32_t)(v42 << 1), 8) /* likely */;
                    local_80 = v44;
                    v45 = v44;
                }
                if (v42 != 0) {
                    memcpy(v44, *(uint64_u *)v40, (int64_t)v42 << 1) /* likely */;
                }
                *(uint64_u *)(v32 + 24) = v37->f0xc_64;
                *(uint32_u *)(v32 + 32) = v37->f0x14_32;
                sub_1402d3fe0(v40, (void *)v37 + 28);
                *(uint32_u *)(v32 + 56) = v37->f0x2c_32;
                *(uint32_u *)(v32 + 60) = v37->f0x30_32;
                *(uint32_u *)(v32 + 64) = v37->f0x34_32;
                *(uint32_u *)(v32 + 68) = v37->f0x38_32;
                *(uint32_u *)(v32 + 72) = v37->f0x3c_32;
                *(uint32_u *)(v32 + 76) = v37->f0x40_32;
                if ((void *)v40 != &local_80) {
                    *(uint32_u *)(v32 + 52) = v42;
                    *(uint32_u *)v41 = v42;
                    v46 = *(uint64_u *)v40;
                    if (v46 != 0 || !v43) {
                        v47 = sub_140324c10(v46, (uint32_t)(v42 << 1), 8) /* likely */;
                        *(uint64_u *)v40 = v47;
                    } else {
                        v47 = 0;
                    }
                    v48 = *(uint32_u *)v41;
                    if (v48 != 0) {
                        memcpy(v47, v42 != 0 ? v45 : (uint64_t)&g_141a682c0, (int64_t)v48 << 1) /* likely */;
                    }
                }
                *(uint64_u *)local_78 = 0;
                if (v45 == 0) {
                    v12 = (struct s_1404f1e70_32 *)shadow_3;
                    v30 = shadow_2;
                } else {
                    sub_140324820(v45) /* likely */;
                    local_80 = 0;
                    v12 = (struct s_1404f1e70_32 *)shadow_3;
                    v30 = shadow_2;
                }
            continue_b43:
                v49 = v31 + 1;
                v13 = *(ptr_u *)shadow_0;
                v29 = v29 + 80;
                v31 = v49;
            } while (v31 < (int32_t)v13->f0xd0_32);
            v23 = (void *)v13 + 176;
        }
        if ((int32_t)v13->f0xe0_32 >= 1) {
            v50 = 0;
            do {
                v51 = ((int64_t)v50 << 6) + v13->f0xd8_64;
                v52 = v23->f0x8_32;
                v53 = v52 + 1;
                v23->f0x8_32 = v53;
                v54 = v23->f0xc_32;
                if (v53 <= v54) goto continue_b51;
                v55 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 40);
                v23->f0xc_32 = v55;
                v56 = v23->f0x0_64;
                if (v56 != 0 || (int32_t)v55 >= 1) {
                    v23->f0x0_64 = sub_140324c10(v56, (uint32_t)(v55 * 5) << 3, 8) /* likely */;
                }
            continue_b51:
                sub_1404c3720(v23->f0x0_64 + (int64_t)v52 * 40, v51 + 24);
                v57 = v50 + 1;
                v50 = v57;
            } while (v50 < (int32_t)v13->f0xe0_32);
        }
        local_b0 = 0;
        *(uint64_u *)local_a8 = 0;
        if (v13->f0x78_64 == 0) {
            v58 = (struct s_1404f1e70_40 *)v13->f0x80_64;
            local_b8 = (uint64_t)v58;
            if (v58 == NULL) {
                v59 = NULL;
            } else {
                *(uint32_u *)shadow_0 = 0;
                if ((int32_t)v58->f0xa8_32 < 1) {
                    v59 = NULL;
                } else {
                    shadow_3 = 0;
                    v60 = 0;
                    v61 = 0;
                    do {
                        v62 = *(ptr_u *)(v60 + v58->f0xa0_64);
                        VCALL(v62, 82)(v62, &local_70) /* likely */;
                        if (*(int32_u *)local_68 >= 1) {
                            v63 = 0;
                            v64 = 0;
                            do {
                                v65 = *(ptr_u *)(v63 + local_70);
                                if (v65 == NULL || v65->f0x0_64 != (uint64_t)v13) goto continue_b112;
                                v66 = v65->f0x8_32;
                                if (v66 < 0) {
                                    v65->f0x8_32 = 0xffffffff;
                                } else if (v66 >= (int32_t)shadow_1) {
                                    v65->f0x8_32 = 0xffffffff;
                                } else {
                                    *(uint128_u *)local_60 = *(uint128_u *)(((int64_t)v66 << 6) + local_a0 + 8);
                                    v67 = v13->f0xe0_32;
                                    if (v67 >= 1) {
                                        v68 = *(uint32_u *)&local_60[12];
                                        v69 = *(uint32_u *)&local_60[8];
                                        v70 = *(uint32_u *)&local_60[4];
                                        v71 = *(uint32_u *)local_60;
                                        v72 = (void *)(v13->f0xd8_64 + 16);
                                        v73 = 0;
                                        v74 = 0;
                                        for (;;) {
                                            if (((v68 ^ *(uint32_u *)(v72 + 4)) | (v70 ^ *(uint32_u *)(v72 - 4)) | (v71 ^ *(uint32_u *)(v72 - 8)) | (v69 ^ *(uint32_u *)v72)) == 0) break;
                                            v74 = v74 + 1;
                                            if (v74 >= v67) {
                                                v65->f0x8_32 = 0xffffffff;
                                                goto L_b111;
                                            }
                                            v72 = v72 + 64;
                                            v73 = v73 + 1;
                                        }
                                        v65->f0x8_32 = v73;
                                        if (v73 == -1) {
                                            v65->f0x0_64 = 0;
                                            goto continue_b112;
                                        }
                                        goto continue_b112;
                                    }
                                    v65->f0x8_32 = 0xffffffff;
                                }
                            L_b111:
                                v65->f0x0_64 = 0;
                            continue_b112:
                                v75 = v64 + 1;
                                v63 = v63 + 8;
                                v64 = v75;
                            } while (v64 < *(int32_u *)local_68);
                            v61 = *(uint32_u *)shadow_0;
                            v60 = shadow_3;
                            v58 = (struct s_1404f1e70_40 *)local_b8;
                        }
                        *(uint64_u *)local_68 = 0;
                        v76 = local_70;
                        if (v76 != 0) {
                            sub_140324820(v76) /* likely */;
                            local_70 = 0;
                        }
                        v77 = v61 + 1;
                        *(uint32_u *)shadow_0 = v77;
                        v60 = v60 + 8;
                        shadow_3 = v60;
                        v61 = v77;
                    } while (v61 < (int32_t)v58->f0xa8_32);
                    v59 = (void *)local_b0;
                }
            }
        } else {
            *(uint32_u *)local_a8 = 0;
            *(uint32_u *)&local_a8[4] = 19;
            v59 = (void *)sub_140324c10(0, 152, 8) /* likely */;
            local_b0 = (uint64_t)v59;
            v78 = 0;
            v79 = 0;
            v80 = 19;
            do {
                v81 = sub_1404d9a00(v13->f0x78_64, v78);
                v82 = v79 + 1;
                *(uint32_u *)local_a8 = v82;
                if (v82 <= (int32_t)v80) goto continue_b58;
                v83 = sub_1402d7bd0((uint32_t)v82, v80, 8);
                v80 = v83;
                *(uint32_u *)&local_a8[4] = v83;
                if (v59 != NULL || (int32_t)v83 >= 1) {
                    v59 = (void *)sub_140324c10(v59, (uint32_t)(v83 << 3), 8) /* likely */;
                    local_b0 = (uint64_t)v59;
                }
            continue_b58:
                *(uint64_u *)(v59 + ((int64_t)v79 << 3)) = v81;
                v84 = v78 + 1;
                v78 = v84;
                v79 = v82;
            } while ((int32_t)v78 < 19);
            v85 = (struct s_1404f1e70_36 *)v13->f0x78_64;
            v86 = (void *)v85 + 2104;
            local_b8 = (uint64_t)v86;
            *(uint32_u *)shadow_0 = 0;
            if ((int32_t)v85->f0x840_32 < 1) {
                v87 = (uint32_t)v82;
            } else {
                shadow_3 = 0;
                v88 = 0;
                v89 = 0;
                do {
                    v90 = *(ptr_u *)(v88 + v86->f0x0_64);
                    VCALL(v90, 82)(v90, &local_70) /* likely */;
                    if (*(int32_u *)local_68 >= 1) {
                        v91 = 0;
                        v92 = 0;
                        do {
                            v93 = *(ptr_u *)(v91 + local_70);
                            if (v93 == NULL || v93->f0x0_64 != (uint64_t)v13) goto continue_b73;
                            v94 = v93->f0x8_32;
                            if (v94 < 0) {
                                v93->f0x8_32 = 0xffffffff;
                            } else if (v94 >= (int32_t)shadow_1) {
                                v93->f0x8_32 = 0xffffffff;
                            } else {
                                *(uint128_u *)local_60 = *(uint128_u *)(((int64_t)v94 << 6) + local_a0 + 8);
                                v95 = v13->f0xe0_32;
                                if (v95 >= 1) {
                                    v96 = *(uint32_u *)&local_60[12];
                                    v97 = *(uint32_u *)&local_60[8];
                                    v98 = *(uint32_u *)&local_60[4];
                                    v99 = *(uint32_u *)local_60;
                                    v100 = (void *)(v13->f0xd8_64 + 16);
                                    v101 = 0;
                                    v102 = 0;
                                    while (((v96 ^ *(uint32_u *)(v100 + 4)) | (v98 ^ *(uint32_u *)(v100 - 4)) | (v99 ^ *(uint32_u *)(v100 - 8)) | (v97 ^ *(uint32_u *)v100)) != 0) {
                                        v102 = v102 + 1;
                                        if (v102 >= v95) {
                                            v93->f0x8_32 = 0xffffffff;
                                            goto L_b72;
                                        }
                                        v100 = v100 + 64;
                                        v101 = v101 + 1;
                                    }
                                    v93->f0x8_32 = v101;
                                    if (v101 == -1) {
                                        v93->f0x0_64 = 0;
                                        goto continue_b73;
                                    }
                                    goto continue_b73;
                                }
                                v93->f0x8_32 = 0xffffffff;
                            }
                        L_b72:
                            v93->f0x0_64 = 0;
                        continue_b73:
                            v103 = v92 + 1;
                            v91 = v91 + 8;
                            v92 = v103;
                        } while (v92 < *(int32_u *)local_68);
                        v89 = *(uint32_u *)shadow_0;
                        v88 = shadow_3;
                        v86 = (struct s_1404f1e70_37 *)local_b8;
                    }
                    *(uint64_u *)local_68 = 0;
                    v104 = local_70;
                    if (v104 != 0) {
                        sub_140324820(v104) /* likely */;
                        local_70 = 0;
                    }
                    v105 = v89 + 1;
                    *(uint32_u *)shadow_0 = v105;
                    v88 = v88 + 8;
                    shadow_3 = v88;
                    v89 = v105;
                } while (v89 < (int32_t)v86->f0x8_32);
                v87 = *(uint32_u *)local_a8;
                v59 = (void *)local_b0;
            }
            if ((int32_t)v87 >= 1) {
                do {
                    v106 = *(ptr_u *)v59;
                    if (v106 == NULL || v106->f0x0_64 != (uint64_t)v13) goto continue_b91;
                    v107 = v106->f0x8_32;
                    if (v107 < 0) {
                        v106->f0x8_32 = 0xffffffff;
                    } else if (v107 >= (int32_t)shadow_1) {
                        v106->f0x8_32 = 0xffffffff;
                    } else {
                        *(uint128_u *)local_60 = *(uint128_u *)(((int64_t)v107 << 6) + local_a0 + 8);
                        v108 = v13->f0xe0_32;
                        if (v108 >= 1) {
                            v109 = *(uint32_u *)&local_60[12];
                            v110 = *(uint32_u *)&local_60[8];
                            v111 = *(uint32_u *)&local_60[4];
                            v112 = *(uint32_u *)local_60;
                            v113 = (void *)(v13->f0xd8_64 + 16);
                            v114 = 0;
                            v115 = 0;
                            while (((v109 ^ *(uint32_u *)(v113 + 4)) | (v111 ^ *(uint32_u *)(v113 - 4)) | (v112 ^ *(uint32_u *)(v113 - 8)) | (v110 ^ *(uint32_u *)v113)) != 0) {
                                v115 = v115 + 1;
                                if (v115 >= v108) {
                                    v106->f0x8_32 = 0xffffffff;
                                    goto L_b90;
                                }
                                v113 = v113 + 64;
                                v114 = v114 + 1;
                            }
                            v106->f0x8_32 = v114;
                            if (v114 != -1) goto continue_b91;
                            v106->f0x0_64 = 0;
                            goto continue_b91;
                        }
                        v106->f0x8_32 = 0xffffffff;
                    }
                L_b90:
                    v106->f0x0_64 = 0;
                continue_b91:
                    v59 = v59 + 8;
                    v87 = v87 - 1;
                } while (v87 != 0);
                v59 = (void *)local_b0;
            }
        }
        if (v59 != NULL) {
            sub_140324820(v59) /* likely */;
        }
    }
    v116 = shadow_1;
    if (v116 >= 1) {
        v117 = (void *)(local_a0 + 24);
        v118 = v116;
        do {
            *(uint64_u *)(v117 + 8) = 0;
            v119 = *(uint64_u *)v117;
            if (v119 != 0) {
                sub_140324820(v119) /* likely */;
                *(uint64_u *)v117 = 0;
            }
            v117 = v117 + 64;
            v118 = v118 - 1;
        } while (v118 != 0);
    }
    v120 = local_a0;
    if (v120 != 0) {
        sub_140324820(v120) /* likely */;
    }
    v121 = shadow_2;
    if (v121 >= 1) {
        v122 = (void *)(local_90 + 40);
        v123 = v121;
        do {
            *(uint64_u *)(v122 + 8) = 0;
            v124 = *(uint64_u *)v122;
            if (v124 != 0) {
                sub_140324820(v124) /* likely */;
                *(uint64_u *)v122 = 0;
            }
            v122 = v122 + 80;
            v123 = v123 - 1;
        } while (v123 != 0);
    }
    v125 = local_90;
    if (v125 != 0) {
        sub_140324820(v125) /* likely */;
    }
    return;
}
