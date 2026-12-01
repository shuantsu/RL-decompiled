/* sub_1403d7010 @ 0x1403d7010
 * 2325 bytes, 115 blocks, 569 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d70bc (indirect)
 *   0x1403d71f6 sub_1403963c0
 *   0x1403d7203 (indirect)
 *   0x1403d726e sub_1403cb190
 *   0x1403d72c7 sub_1403963c0
 *   0x1403d7378 sub_1403963c0
 *   0x1403d7389 (indirect)
 *   0x1403d73d8 sub_1403cb190
 *   0x1403d7455 sub_1403963c0
 *   0x1403d7462 (indirect)
 *   0x1403d74b7 sub_1403cb190
 *   0x1403d754a sub_1403963c0
 *   0x1403d755c (indirect)
 *   0x1403d75b8 sub_1403cb190
 *   0x1403d75e6 memmove (import)
 *   0x1403d77da sub_140324c10
 *   0x1403d7809 memcpy (import)
 *   0x1403d7854 sub_140324c10
 *   0x1403d7871 memmove (import)
 *   0x1403d788b sub_140324820
 *   0x1403d78df sub_140324c10
 *   0x1403d7905 __security_check_cookie
 * structure: 57 ifs, 1 switches, 9 loops, 12 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b79470 u"Corrupted object reference detected!"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1403d7010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d7010_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7010_2) == 16, "");

struct s_1403cb190_1; /* likely: accessed elsewhere (types.h) */

struct s_1403d7010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7010_32) == 96, "");

struct s_1403d7010_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1403d7010_41 * */
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7010_33) == 88, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403d7010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7010_34) == 24, "");

struct s_1403d7010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7010_35) == 24, "");

struct s_1403d7010_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7010_36) == 24, "");

struct s_1403d7010_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7010_37) == 24, "");

struct s_1403d7010_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7010_38) == 12, "");

struct s_1403d7010_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7010_39) == 24, "");

struct s_1403d7010_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7010_40) == 12, "");

struct s_1403d7010_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1403d7010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7010_41) == 56, "");

// 0x1403d7010 sub_1403d7010 (2325 bytes)
// likely: that there is no result (heuristic)
void sub_1403d7010(void *a1, struct s_1403cb190_1 *a2, struct s_1403d7010_2 *a3)
{
    struct s_1403d7010_32 *gs_base; // = gs_base at entry
    void *v1, *v5, *v7, *v13, *v14, *v17, *v28, *v45, *v50, *v67, *v73, *v77, *v83;
    int64_t v2, v3;
    uint64_t v4, v9, v10, v12, v15, v18, v19, v20, v25, v31, v32, v33, v34, v35, v38, v40, v41, v44, v47,
        v49, v51, v52, v53, v57, v58, v64, v66, v68, v69, v70, v79, v81, v82, v84, v85, v86, v91, v96;
    int32_t v6, v8, v11, v23, v26, v27, v48, v56, v59, v75, v76, v80, v90, v92;
    struct s_1403d7010_33 *v16, *v21, *v22, *v37, *v43, *v55, *v72, *v88, *v95;
    uint32_t v24, v29, v30, v60, v61, v62, v63, v65, v93;
    bool v36, v42, v54, v71, v87;
    struct s_1403d7010_35 *v39;
    struct s_1403cb190_1 *v46;
    struct s_1403d7010_38 *v74;
    struct s_1403cb190_1 *v78;
    struct s_1403d7010_40 *v89;
    struct s_1403d7010_41 *v94;
    uint32_t local_cb8;
    uint64_t local_cb0;
    uint64_t local_ca8;
    uint64_t local_ca0;
    uint64_t local_c98;
    uint64_t local_c90;
    uint64_t local_c88;
    uint64_t local_c80;
    uint8_t local_c78[8];
    uint64_t local_c70;
    uint64_t local_c68;
    uint64_t local_c60;
    uint64_t local_c58;
    uint64_t local_c50;
    uint64_t local_c48;
    uint32_t local_c40;
    uint64_t local_c3c;

    local_c50 = (uint64_t)a3;
    local_c98 = (uint64_t)a2;
    local_c70 = (uint64_t)a1;
    local_c68 = 0;
    v1 = (void *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 8);
    local_c60 = (uint64_t)v1;
    v2 = 0;
    for (;;) {
    L_b1:
        v3 = (int32_t)a3->f0x8_32;
        do {
            if (v2 < v3) goto continue_1403d708d;
            v4 = (uint64_t)*(uint32_u *)v1 * 208 + (uint64_t)a1;
            v5 = (void *)(v4 + 296);
            v6 = *(uint32_u *)v5;
            if (v6 == 0) {
                return;
            }
            v7 = (void *)(v4 + 96);
            local_c80 = 0;
            *(uint32_u *)local_c78 = 0;
            *(uint32_u *)&local_c78[4] = 0;
            if ((void *)&local_c80 == v7) {
                v8 = 0;
                v9 = 0;
            } else {
                if (v6 < 1) {
                    v8 = 0;
                    v9 = 0;
                } else {
                    *(uint32_u *)local_c78 = 0;
                    *(uint32_u *)&local_c78[4] = v6;
                    v9 = sub_140324c10(0, (uint32_t)(v6 << 3), 8) /* likely */;
                    local_c80 = v9;
                    v10 = *(uint64_u *)(v4 + 288);
                    memcpy(v9, (v10 == 0 ? (uint64_t)v7 : 0) | v10, (int64_t)*(int32_u *)v5 << 3) /* likely */;
                    v8 = *(uint32_u *)v5;
                }
                *(uint32_u *)local_c78 = v8;
            }
            if ((void *)a3 != &local_c80) {
                if (v8 != 0) {
                    v11 = a3->f0x8_32 + v8;
                    if (v11 > (int32_t)a3->f0xc_32) {
                        a3->f0xc_32 = v11;
                        v12 = a3->f0x0_64;
                        if (v12 != 0 || v11 >= 1) {
                            a3->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
                        }
                    }
                    memmove(a3->f0x0_64 + ((int64_t)(int32_t)a3->f0x8_32 << 3), v9, (int64_t)v8 << 3) /* likely */;
                    a3->f0x8_32 = a3->f0x8_32 + v8;
                }
            }
            *(uint64_u *)local_c78 = 0;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                local_c80 = 0;
            }
            *(uint32_u *)v5 = 0;
            v13 = (void *)(v4 + 300);
            a1 = (void *)local_c70;
            a2 = (struct s_1403cb190_1 *)local_c98;
            v2 = local_c68;
            v1 = (void *)local_c60;
            if (*(uint32_u *)v13 == 24) goto L_b1;
            *(uint32_u *)v13 = 24;
            v14 = (void *)(v4 + 288);
            v15 = *(uint64_u *)v14;
            if (v15 == 0) goto L_b1;
            *(uint64_u *)v14 = sub_140324c10(v15, 0, 8) /* likely */;
            v2 = local_c68;
            v1 = (void *)local_c60;
            goto L_b1;
        continue_1403d708d:
            v16 = *(ptr_u *)(a3->f0x0_64 + (v2 << 3));
            local_ca8 = (uint64_t)v16;
            v2 = v2 + 1;
            local_c68 = v2;
        } while (v16 == NULL);
        for (;;) {
            VCALL(v16, 66)(v16, a3, v1) /* likely */;
            v17 = (void *)(v16->f0x50_64 + 856);
            local_cb0 = (uint64_t)v17;
            local_c90 = (uint64_t)&local_c48;
            local_c88 = (uint64_t)v16;
            local_c48 = (uint64_t)v16;
            local_c40 = 0;
            local_c3c = 0xffffffffffffffff;
            v18 = 0;
            v19 = 0;
            v20 = (uint64_t)&local_c48;
            v21 = v16;
            v22 = v16;
            v16 = NULL;
            for (;;) {
            break_b6:
                for (;;) {
                break_b7:
                    for (;;) {
                        v23 = v18;
                        if ((int32_t)v19 >= 1) {
                            v24 = 0;
                            for (;;) {
                                v25 = v20 + 12;
                                *(uint32_u *)v25 = *(uint32_u *)v25 - 1;
                                if (*(int32_u *)v25 > 0) break;
                                v20 = v20 - 24;
                                local_c90 = v20;
                                v22 = *(ptr_u *)v20;
                                local_c88 = (uint64_t)v22;
                                v26 = v24 + 1;
                                if (v26 >= (int32_t)v19) goto L_b17;
                                v24 = v26;
                            }
                            v22 = (struct s_1403d7010_33 *)(*(int32_u *)(v20 + 8) + *(uint64_u *)v20);
                            local_c88 = (uint64_t)v22;
                            *(ptr_u *)v20 = v22;
                            v18 = *(uint32_u *)(v20 + 16);
                            v23 = v18;
                        }
                    L_b17:
                        v27 = (uint32_t)v18 + 1;
                        local_ca0 = (uint32_t)v27;
                        v28 = *(ptr_u *)v17;
                        v29 = *(uint32_u *)(v28 + ((int64_t)v23 << 2));
                        v30 = ((v29 >> 8) & 0xf) - 1;
                        if (v30 > 7) {
                            v18 = (uint32_t)v27;
                            v17 = (void *)local_cb0;
                            continue;
                        }
                        switch ((uint64_t)v30) {
                        case 0:
                            v19 = (uint8_t)v29;
                            local_cb8 = (uint8_t)v29;
                            v31 = ((uint64_t)v29 >> 12) + (uint64_t)v22;
                            v32 = *(uint64_u *)v31;
                            v17 = (void *)local_cb0;
                            if (v32 == 0) {
                                v18 = (uint32_t)v27;
                                v21 = (struct s_1403d7010_33 *)local_ca8;
                                continue;
                            }
                            if (v32 == -1) {
                                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Corrupted object reference detected!", v19, v28) /* likely */;
                                *(uint64_u *)v31 = 0;
                                v18 = local_ca0;
                                v19 = local_cb8;
                                v17 = (void *)local_cb0;
                                v21 = (struct s_1403d7010_33 *)local_ca8;
                                continue;
                            }
                            if ((uint32_t)VCALL(v32, 14)(v32, v17, v19, v28) /* likely */ != 0) {
                                *(uint64_u *)v31 = 0;
                                v18 = local_ca0;
                                v19 = local_cb8;
                                v17 = (void *)local_cb0;
                                v21 = (struct s_1403d7010_33 *)local_ca8;
                                continue;
                            }
                            v33 = *(uint64_u *)v31 + 16;
                            v19 = local_cb8;
                            v18 = local_ca0;
                            if ((*(uint64_u *)v33 & 0x200000000) == 0) {
                                v17 = (void *)local_cb0;
                                v21 = (struct s_1403d7010_33 *)local_ca8;
                                continue;
                            }
                            v34 = *(uint64_u *)v33 | 0x200000000;
                            v35 = *(uint64_u *)v33;
                            v36 = v34 == v35;
                            *(uint64_u *)v33 = v36 ? *(uint64_u *)v33 & 0xfffffffdffffffff : v35;
                            v17 = (void *)local_cb0;
                            if (((v36 ? v34 : v35) & 0x200000000) == 0) {
                                v21 = (struct s_1403d7010_33 *)local_ca8;
                                continue;
                            }
                            v37 = *(ptr_u *)v31;
                            if (v16 == NULL) {
                                v19 = local_cb8;
                                v16 = v37;
                                v21 = (struct s_1403d7010_33 *)local_ca8;
                                continue;
                            }
                            sub_1403cb190(a1, a2, v37);
                            v18 = local_ca0;
                            v19 = local_cb8;
                            v17 = (void *)local_cb0;
                            v21 = (struct s_1403d7010_33 *)local_ca8;
                            continue;
                        case 1:
                            v19 = (uint8_t)v29;
                            local_cb8 = (uint8_t)v29;
                            v38 = ((uint64_t)v29 >> 12) + (uint64_t)v22;
                            v39 = *(ptr_u *)v38;
                            if (v39 == NULL) {
                                v18 = (uint32_t)v27;
                                v17 = (void *)local_cb0;
                                v21 = (struct s_1403d7010_33 *)local_ca8;
                                continue;
                            }
                            if ((uint64_t)v39 == 0xffffffffffffffff) {
                                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Corrupted object reference detected!", v19, v28) /* likely */;
                                *(uint64_u *)v38 = 0;
                                v18 = local_ca0;
                                v19 = local_cb8;
                                v17 = (void *)local_cb0;
                                v21 = (struct s_1403d7010_33 *)local_ca8;
                                continue;
                            }
                            if ((v39->f0x10_64 & 0x200000000) == 0) {
                                v18 = (uint32_t)v27;
                                v17 = (void *)local_cb0;
                                v21 = (struct s_1403d7010_33 *)local_ca8;
                                continue;
                            }
                            v40 = v39->f0x10_64 | 0x200000000;
                            v41 = v39->f0x10_64;
                            v42 = v40 == v41;
                            v39->f0x10_64 = v42 ? v39->f0x10_64 & 0xfffffffdffffffff : v41;
                            v17 = (void *)local_cb0;
                            if (((v42 ? v40 : v41) & 0x200000000) == 0) {
                                v18 = (uint32_t)v27;
                                v21 = (struct s_1403d7010_33 *)local_ca8;
                                continue;
                            }
                            v43 = *(ptr_u *)v38;
                            if (v16 == NULL) {
                                v18 = (uint32_t)v27;
                                v19 = local_cb8;
                                v21 = (struct s_1403d7010_33 *)local_ca8;
                                v16 = v43;
                                continue;
                            }
                            sub_1403cb190(a1, a2, v43);
                            v18 = local_ca0;
                            v19 = local_cb8;
                            v17 = (void *)local_cb0;
                            v21 = (struct s_1403d7010_33 *)local_ca8;
                            continue;
                        case 2:
                            local_cb8 = (uint8_t)v29;
                            v44 = ((uint64_t)v29 >> 12) + (uint64_t)v22;
                            v45 = (void *)(v44 + 8);
                            v17 = (void *)local_cb0;
                            if (*(int32_u *)v45 < 1) {
                                v18 = (uint32_t)v27;
                                v19 = (uint8_t)v29;
                                a2 = (struct s_1403cb190_1 *)local_c98;
                                goto break_b7;
                            }
                            v46 = (struct s_1403cb190_1 *)local_c98;
                            v47 = 0;
                            v48 = 0;
                            do {
                                v49 = *(uint64_u *)v44 + v47;
                                v50 = *(ptr_u *)v49;
                                if (v50 == NULL) goto continue_b51;
                                if ((uint64_t)v50 != 0xffffffffffffffff) {
                                    if ((uint32_t)VCALL(v50, 14)(v50) /* likely */ != 0) {
                                        *(uint64_u *)v49 = 0;
                                        goto continue_b51;
                                    }
                                    v51 = *(uint64_u *)v49 + 16;
                                    if ((*(uint64_u *)v51 & 0x200000000) == 0) goto continue_b51;
                                    v52 = *(uint64_u *)v51 | 0x200000000;
                                    v53 = *(uint64_u *)v51;
                                    v54 = v52 == v53;
                                    *(uint64_u *)v51 = v54 ? *(uint64_u *)v51 & 0xfffffffdffffffff : v53;
                                    if (((v54 ? v52 : v53) & 0x200000000) == 0) goto continue_b51;
                                    v55 = *(ptr_u *)v49;
                                    if (v16 == NULL) {
                                        v16 = v55;
                                        goto continue_b51;
                                    }
                                    sub_1403cb190(a1, v46, v55);
                                } else {
                                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Corrupted object reference detected!") /* likely */;
                                    *(uint64_u *)v49 = 0;
                                }
                            continue_b51:
                                v56 = v48 + 1;
                                v47 = v47 + 8;
                                v48 = v56;
                            } while (v48 < *(int32_u *)v45);
                            v18 = local_ca0;
                            v19 = local_cb8;
                            v20 = local_c90;
                            v17 = (void *)local_cb0;
                            v21 = (struct s_1403d7010_33 *)local_ca8;
                            v22 = (struct s_1403d7010_33 *)local_c88;
                            a2 = (struct s_1403cb190_1 *)local_c98;
                            goto break_b7;
                        case 3:
                            v57 = ((uint64_t)v29 >> 12) + (uint64_t)v22;
                            v22 = *(ptr_u *)v57;
                            local_c88 = (uint64_t)v22;
                            v58 = v20 + 24;
                            local_c90 = v58;
                            *(ptr_u *)v58 = v22;
                            v59 = (uint32_t)v18 + 2;
                            *(uint32_u *)(v20 + 32) = *(uint32_u *)(v28 + ((int64_t)v27 << 2));
                            v60 = *(uint32_u *)(v57 + 8);
                            *(uint32_u *)(v20 + 36) = v60;
                            v61 = *(uint32_u *)(v28 + ((int64_t)v59 << 2));
                            v62 = ((v59 << 8) + (v61 & 0xffffff00)) | (uint8_t)v61;
                            v63 = (uint32_t)v18 + 3;
                            *(uint32_u *)(v20 + 40) = v63;
                            if (v60 != 0) {
                                v18 = v63;
                                break;
                            }
                            v18 = v62 >> 8;
                            v19 = *(uint8_t *)(v28 + (v18 << 2) - 4) - (uint32_t)(uint8_t)v62;
                            v20 = v58;
                            v17 = (void *)local_cb0;
                            continue;
                        case 4:
                            v64 = v20 + 24;
                            local_c90 = v64;
                            *(ptr_u *)v64 = v22;
                            *(uint32_u *)(v20 + 32) = *(uint32_u *)(v28 + ((int64_t)v27 << 2));
                            v65 = (uint32_t)v18 + 3;
                            *(uint32_u *)(v20 + 36) = *(uint32_u *)(v28 + ((int64_t)(int32_t)((uint32_t)v18 + 2) << 2));
                            *(uint32_u *)(v20 + 40) = v65;
                            v18 = v65;
                            v19 = 0;
                            v20 = v64;
                            v17 = (void *)local_cb0;
                            continue;
                        case 5:
                            a3 = (struct s_1403d7010_2 *)local_c50;
                            v1 = (void *)local_c60;
                            if (v16 != NULL) goto break_1403d7777;
                            v2 = local_c68;
                            goto L_b1;
                        case 6:
                            v19 = (uint8_t)v29;
                            local_cb8 = (uint8_t)v29;
                            v66 = ((uint64_t)v29 >> 12) + (uint64_t)v22;
                            v67 = *(ptr_u *)v66;
                            if (v67 == NULL) {
                                v18 = (uint32_t)v27;
                            } else {
                                if ((uint64_t)v67 != 0xffffffffffffffff) {
                                    if ((uint32_t)VCALL(v67, 14)(v67, v29, v19, v28) /* likely */ == 0) {
                                        v68 = *(uint64_u *)v66 + 16;
                                        if ((*(uint64_u *)v68 & 0x200000000) != 0) {
                                            v69 = *(uint64_u *)v68 | 0x200000000;
                                            v70 = *(uint64_u *)v68;
                                            v71 = v69 == v70;
                                            *(uint64_u *)v68 = v71 ? *(uint64_u *)v68 & 0xfffffffdffffffff : v70;
                                            if (((v71 ? v69 : v70) & 0x200000000) != 0) {
                                                v72 = *(ptr_u *)v66;
                                                if (v16 != NULL) {
                                                    sub_1403cb190(a1, a2, v72);
                                                } else {
                                                    v16 = v72;
                                                }
                                            }
                                        }
                                        if (*(uint64_u *)v66 != 0) {
                                            v19 = local_cb8;
                                            v18 = local_ca0;
                                            goto L_b66;
                                        }
                                    } else {
                                        *(uint64_u *)v66 = 0;
                                    }
                                } else {
                                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Corrupted object reference detected!", v19, v28) /* likely */;
                                    *(uint64_u *)v66 = 0;
                                }
                                local_c58 = 0;
                                *(uint64_u *)(v66 + 8) = local_c58;
                                v19 = local_cb8;
                                v18 = local_ca0;
                            }
                        L_b66:
                            v73 = (void *)(v66 + 24);
                            v74 = *(ptr_u *)v73;
                            v17 = (void *)local_cb0;
                            if (v74 == NULL) goto break_b6;
                            v75 = v74->f0x8_32;
                            v76 = v75 - 1;
                            if (v76 < 0) {
                                a2 = (struct s_1403cb190_1 *)local_c98;
                                goto break_b6;
                            }
                            v77 = (void *)local_c70;
                            v78 = (struct s_1403cb190_1 *)local_c98;
                            v79 = (int64_t)v76 * 24;
                            v80 = v76;
                            v81 = (int64_t)v75 * 24;
                            do {
                                v82 = *(uint64_u *)*(uint64_u *)v73 + v79;
                                v83 = *(ptr_u *)v82;
                                if (v83 != NULL) {
                                    if ((uint64_t)v83 != 0xffffffffffffffff) {
                                        if ((uint32_t)VCALL(v83, 14)(v83) /* likely */ == 0) {
                                            v84 = *(uint64_u *)v82 + 16;
                                            if ((*(uint64_u *)v84 & 0x200000000) != 0) {
                                                v85 = *(uint64_u *)v84 | 0x200000000;
                                                v86 = *(uint64_u *)v84;
                                                v87 = v85 == v86;
                                                *(uint64_u *)v84 = v87 ? *(uint64_u *)v84 & 0xfffffffdffffffff : v86;
                                                if (((v87 ? v85 : v86) & 0x200000000) != 0) {
                                                    v88 = *(ptr_u *)v82;
                                                    if (v16 != NULL) {
                                                        sub_1403cb190(v77, v78, v88);
                                                    } else {
                                                        v16 = v88;
                                                    }
                                                }
                                            }
                                        } else {
                                            *(uint64_u *)v82 = 0;
                                        }
                                    } else {
                                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Corrupted object reference detected!") /* likely */;
                                        *(uint64_u *)v82 = 0;
                                    }
                                }
                                if (*(uint64_u *)v82 != 0) goto continue_b83;
                                v89 = *(ptr_u *)v73;
                                v90 = ~v80 + v89->f0x8_32;
                                if (v90 != 0) {
                                    v91 = v89->f0x0_64;
                                    memmove(v91 + v79, v91 + v81, (int64_t)v90 * 24) /* likely */;
                                }
                                v89->f0x8_32 = v89->f0x8_32 - 1;
                            continue_b83:
                                v92 = v80 - 1;
                                v79 = v79 - 24;
                                v80 = v92;
                                v81 = v81 - 24;
                            } while (v80 > -1);
                            v18 = local_ca0;
                            v19 = local_cb8;
                            v20 = local_c90;
                            v17 = (void *)local_cb0;
                            v21 = (struct s_1403d7010_33 *)local_ca8;
                            v22 = (struct s_1403d7010_33 *)local_c88;
                            a2 = (struct s_1403cb190_1 *)local_c98;
                            a1 = (void *)local_c70;
                            goto break_b6;
                        case 7:
                            v93 = *(uint32_u *)(v28 + ((int64_t)v27 << 2));
                            v94 = (struct s_1403d7010_41 *)v21->f0x20_64;
                            if (v94 != NULL) {
                                v95 = (struct s_1403d7010_33 *)v94->f0x30_64;
                                if (v95 != NULL) {
                                    v96 = v20 + 24;
                                    local_c90 = v96;
                                    local_c88 = (uint64_t)v95;
                                    *(ptr_u *)v96 = v95;
                                    *(uint64_u *)(v20 + 32) = 0;
                                    *(uint32_u *)(v20 + 40) = 0xffffffff;
                                    v18 = (uint32_t)v18 + 2;
                                    v19 = 0;
                                    v20 = v96;
                                    v17 = (void *)local_cb0;
                                    v22 = v95;
                                    continue;
                                }
                            }
                            v18 = (((v93 & 0xffffff00) + (v27 << 8)) | (uint8_t)v93) >> 8;
                            v58 = v20;
                            break;
                        default:
                            __unreachable();
                        }
                        v19 = 0;
                        v20 = v58;
                        v17 = (void *)local_cb0;
                    }
                }
            }
        break_1403d7777:
            local_ca8 = (uint64_t)v16;
        }
    }
}
