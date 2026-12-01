/* sub_140b75c70 @ 0x140b75c70
 * 1437 bytes, 82 blocks, 379 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b75d01 sub_1402d7bd0
 *   0x140b75d24 sub_140324c10
 *   0x140b75d85 sub_1402d7bd0
 *   0x140b75da8 sub_140324c10
 *   0x140b75e05 sub_1402d7cd0
 *   0x140b75e68 sub_140324c10
 *   0x140b75e7c memcpy (import)
 *   0x140b75ef7 sub_1402d7cd0
 *   0x140b75f28 sub_1402d7bd0
 *   0x140b75f47 sub_140324c10
 *   0x140b75f8c sub_140324c10
 *   0x140b75f9f memcpy (import)
 *   0x140b75fc9 sub_1405d39a0
 *   0x140b76135 sub_140324820
 *   0x140b76142 sub_1402d3ad0
 *   0x140b76170 sub_140324820
 *   0x140b7618a sub_140324820
 *   0x140b76198 sub_140324820
 *   0x140b761a5 __security_check_cookie
 * structure: 46 ifs, 0 switches, 9 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_140b75c70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b75c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint8_t _pad_0x294[12];
    uint64_t f0x2a0_64; /* pointer */
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[4];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b75c70_0) == 704, "");

struct s_140b75c70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b75c70_32) == 8, "");

// 0x140b75c70 sub_140b75c70 (1437 bytes)
// likely: that there is no result (heuristic)
void sub_140b75c70(struct s_140b75c70_0 *a1)
{
    uint32_t v1, v2, v4, v8, v9, v13, v18, v31, v43, v44, v49, v53, v54, v55, v56, v61, v65, v66, v67;
    void *v3, *v19, *v22, *v24, *v25, *v30, *v39, *v40, *v50, *v52, *v62, *v64;
    uint64_t v5, v7, v10, v12, v16, v23, v27, v36, v37, v38, v42, v45, v48, v57, v60, v68, v70, v71, v72;
    int32_t v6, v11, v14, v17, v21, v26, v28, v29, v32, v33, v34, v35, v41, v46, v47, v51, v58, v59, v63,
        v69;
    struct s_140b75c70_0 *v15;
    struct s_140b75c70_32 *v20;
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;

    local_a8 = (uint64_t)a1;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    if (a1->f0x290_32 == 0) {
        v1 = 0;
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = 0;
        v1 = 0;
        v2 = 0;
        v3 = NULL;
        do {
            v5 = (int64_t)(int32_t)v4 * 56 + a1->f0x288_64 + 24;
            if (*(uint32_u *)v5 == -1) goto continue_b8;
            v6 = v1 + 1;
            *(uint32_u *)local_b0 = v6;
            if (v6 > (int32_t)v2) {
                v7 = sub_1402d7bd0((uint32_t)v6, v2, 4);
                v2 = v7;
                *(uint32_u *)&local_b0[4] = v7;
                if (v3 != NULL || (int32_t)v7 >= 1) {
                    v3 = (void *)sub_140324c10(v3, (uint32_t)(v7 << 2), 8) /* likely */;
                    local_b8 = (uint64_t)v3;
                }
            }
            *(uint32_u *)(v3 + ((int64_t)(int32_t)v1 << 2)) = *(uint32_u *)v5;
            v1 = v6;
        continue_b8:
            v8 = v4 + 1;
            v4 = v8;
        } while (v4 < a1->f0x290_32);
    }
    if (a1->f0x2a8_32 != 0) {
        v9 = 0;
        do {
            v10 = a1->f0x2a0_64 + (int64_t)(int32_t)v9 * 40 + 32;
            if (*(uint32_u *)v10 == -1) goto continue_b16;
            v11 = v1 + 1;
            *(uint32_u *)local_b0 = v11;
            if (v11 > (int32_t)v2) {
                v12 = sub_1402d7bd0((uint32_t)v11, v2, 4);
                v2 = v12;
                *(uint32_u *)&local_b0[4] = v12;
                if (v3 != NULL || (int32_t)v12 >= 1) {
                    v3 = (void *)sub_140324c10(v3, (uint32_t)(v12 << 2), 8) /* likely */;
                    local_b8 = (uint64_t)v3;
                }
            }
            *(uint32_u *)(v3 + ((int64_t)(int32_t)v1 << 2)) = *(uint32_u *)v10;
            v1 = v11;
        continue_b16:
            v13 = v9 + 1;
            v9 = v13;
        } while (v9 < a1->f0x2a8_32);
    }
    v14 = a1->f0x2b8_32;
    if (v1 != (uint32_t)v14) {
        local_d0 = 0;
        local_d8 = 0;
        *(uint64_u *)local_c8 = 0;
        if ((void *)&local_d0 == &a1->f0x2b0_64) {
            v15 = a1;
            v16 = 0;
        } else if (v14 < 1) {
            local_d8 = 0;
            *(uint32_u *)local_c8 = 0;
            v15 = a1;
            v16 = 0;
        } else {
            sub_1402d7cd0(&local_d0, (uint32_t)v14);
            v17 = a1->f0x2b8_32;
            local_d8 = v17;
            if (v17 < 1) {
                v18 = v17;
                v15 = a1;
            } else {
                v19 = (void *)local_d0;
                v20 = v19 + 8;
                v21 = 0;
                v22 = v19;
                do {
                    v23 = 0xfffffffffffffff8 - (uint64_t)v19 + (uint64_t)v20 + a1->f0x2b0_64;
                    v24 = (void *)v20 - 8;
                    *(ptr_u *)local_c0 = v24;
                    *(uint64_u *)v24 = 0;
                    v20->f0x0_64 = 0;
                    if (((int64_t)v21 << 4) + (uint64_t)v22 == v23) goto continue_b26;
                    v25 = (void *)(v23 + 8);
                    v26 = *(uint32_u *)v25;
                    if (v26 >= 1) {
                        v20->f0x4_32 = v26;
                        v27 = sub_140324c10(0, (uint32_t)v26, 8) /* likely */;
                        *(uint64_u *)v24 = v27;
                        memcpy(v27, *(uint64_u *)v23, (int64_t)*(int32_u *)v25) /* likely */;
                        v20->f0x0_32 = *(uint32_u *)v25;
                    }
                    v22 = (void *)local_d0;
                continue_b26:
                    v28 = v21 + 1;
                    v29 = a1->f0x2b8_32;
                    local_d8 = v29;
                    v20 = (void *)v20 + 16;
                    v21 = v28;
                } while (v21 < v29);
                v18 = local_d8;
                v3 = (void *)local_b8;
                v15 = (struct s_140b75c70_0 *)local_a8;
            }
            *(uint32_u *)local_c8 = v18;
            v16 = local_d0;
        }
        *(ptr_u *)local_c0 = &local_88;
        local_88 = 0;
        local_80 = 0;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        local_48 = 0;
        local_40 = 0;
        sub_1402d7cd0((void *)a1 + 688, v1);
        if (v1 != 0) {
            v30 = (void *)local_d0;
            v31 = 0;
            do {
                v32 = a1->f0x2b8_32;
                v33 = v32 + 1;
                a1->f0x2b8_32 = v33;
                v34 = a1->f0x2bc_32;
                if (v33 > v34) {
                    v35 = (uint32_t)sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 16);
                    a1->f0x2bc_32 = v35;
                    v36 = a1->f0x2b0_64;
                    if (v36 != 0 || v35 >= 1) {
                        a1->f0x2b0_64 = sub_140324c10(v36, (uint32_t)(v35 << 4), 8) /* likely */;
                    }
                }
                v37 = ((int64_t)v32 << 4) + a1->f0x2b0_64;
                if (v37 == 0) goto continue_b40;
                v38 = ((int64_t)*(int32_u *)(v3 + ((int64_t)(int32_t)v31 << 2)) << 4) + (uint64_t)v30;
                local_98 = v37;
                *(uint64_u *)v37 = 0;
                v39 = (void *)(v37 + 8);
                *(uint64_u *)v39 = 0;
                if (v37 == v38) goto continue_b40;
                v40 = (void *)(v38 + 8);
                v41 = *(uint32_u *)v40;
                if (v41 >= 1) {
                    *(uint32_u *)(v37 + 12) = v41;
                    v42 = sub_140324c10(0, (uint32_t)v41, 8) /* likely */;
                    *(uint64_u *)v37 = v42;
                    memcpy(v42, *(uint64_u *)v38, (int64_t)*(int32_u *)v40) /* likely */;
                    *(uint32_u *)v39 = *(uint32_u *)v40;
                }
            continue_b40:
                *(uint32_u *)local_c0 = *(uint32_u *)(v3 + ((int64_t)(int32_t)v31 << 2));
                *(uint32_u *)&local_c0[4] = v31;
                sub_1405d39a0(&local_88, local_a0, local_c0, 0);
                v43 = v31 + 1;
                v31 = v43;
            } while (v31 < v1);
            v15 = (struct s_140b75c70_0 *)local_a8;
            v16 = local_d0;
        }
        if (v15->f0x290_32 != 0) {
            v44 = 0;
            do {
                v45 = (int64_t)(int32_t)v44 * 56 + v15->f0x288_64 + 24;
                v46 = *(uint32_u *)v45;
                if (v46 == -1) goto continue_b52;
                v47 = local_40;
                if (v47 != 0) {
                    v48 = local_48;
                    v49 = *(uint32_u *)(((v48 != 0 ? 0 : (uint64_t)local_50) | v48) + ((((int64_t)v47 - 1) & v46) << 2));
                    v50 = (void *)local_88;
                    v51 = v49;
                    while (v51 != -1) {
                        v52 = v50 + ((int64_t)v51 << 4);
                        if (*(uint32_u *)v52 != (uint32_t)v46) goto continue_140b76060;
                        if (v51 == -1 || v52 == NULL) break;
                        v53 = *(uint32_u *)(v52 + 4);
                        goto L_b51;
                    continue_140b76060:
                        v54 = *(uint32_u *)(v52 + 8);
                        v51 = v54;
                    }
                }
                v53 = 0;
            L_b51:
                *(uint32_u *)v45 = v53;
            continue_b52:
                v55 = v44 + 1;
                v44 = v55;
            } while (v44 < v15->f0x290_32);
        }
        if (v15->f0x2a8_32 != 0) {
            v56 = 0;
            do {
                v57 = v15->f0x2a0_64 + (int64_t)(int32_t)v56 * 40 + 32;
                v58 = *(uint32_u *)v57;
                if (v58 == -1) goto continue_b63;
                v59 = local_40;
                if (v59 != 0) {
                    v60 = local_48;
                    v61 = *(uint32_u *)(((v60 != 0 ? 0 : (uint64_t)local_50) | v60) + ((((int64_t)v59 - 1) & v58) << 2));
                    v62 = (void *)local_88;
                    v63 = v61;
                    while (v63 != -1) {
                        v64 = v62 + ((int64_t)v63 << 4);
                        if (*(uint32_u *)v64 != (uint32_t)v58) goto continue_140b76100;
                        if (v63 == -1 || v64 == NULL) break;
                        v65 = *(uint32_u *)(v64 + 4);
                        goto L_b62;
                    continue_140b76100:
                        v66 = *(uint32_u *)(v64 + 8);
                        v63 = v66;
                    }
                }
                v65 = 0;
            L_b62:
                *(uint32_u *)v57 = v65;
            continue_b63:
                v67 = v56 + 1;
                v56 = v67;
            } while (v56 < v15->f0x2a8_32);
        }
        local_40 = 0;
        v68 = local_48;
        if (v68 != 0) {
            sub_140324820(v68) /* likely */;
            local_48 = 0;
        }
        sub_1402d3ad0(&local_88);
        v69 = local_d8;
        if (v69 >= 1) {
            v70 = v16;
            v71 = v69;
            do {
                *(uint64_u *)(v70 + 8) = 0;
                v72 = *(uint64_u *)v70;
                if (v72 != 0) {
                    sub_140324820(v72) /* likely */;
                    *(uint64_u *)v70 = 0;
                }
                v70 = v70 + 16;
                v71 = v71 - 1;
            } while (v71 != 0);
        }
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
