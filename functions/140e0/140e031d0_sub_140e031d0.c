/* sub_140e031d0 @ 0x140e031d0
 * 2069 bytes, 116 blocks, 559 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0321d (indirect)
 *   0x140e03254 (indirect)
 *   0x140e0328b (indirect)
 *   0x140e032b6 (indirect)
 *   0x140e0332b sub_14038f5c0
 *   0x140e03372 sub_1402d7bd0
 *   0x140e0339d sub_140324c10
 *   0x140e0340f sub_1402d7bd0
 *   0x140e0342f sub_140324c10
 *   0x140e034dc sub_14038f5c0
 *   0x140e03523 sub_1402d7bd0
 *   0x140e0354e sub_140324c10
 *   0x140e0358a sub_1402d7bd0
 *   0x140e035aa sub_140324c10
 *   0x140e03601 sub_14030ad50
 *   0x140e0360b sub_14030ad50
 *   0x140e0366a (indirect)
 *   0x140e0368c (indirect)
 *   0x140e036bd sub_1402d7bd0
 *   0x140e036e5 sub_140324c10
 *   0x140e0372b sub_14030ad50
 *   0x140e03738 sub_140303d60
 *   0x140e03741 sub_14030ad50
 *   0x140e0374e sub_140303d60
 *   0x140e0376a (indirect)
 *   0x140e037d4 (indirect)
 *   0x140e037df sub_14030ad50
 *   0x140e037e9 sub_14030ad50
 *   0x140e037f5 sub_14030ad50
 *   0x140e037ff sub_14030ad50
 *   0x140e03888 memmove (import)
 *   0x140e038c1 sub_140324820
 *   0x140e038d1 sub_1417096b8
 *   0x140e03978 memmove (import)
 *   0x140e039b5 sub_140324820
 *   0x140e039c5 sub_1417096b8
 * structure: 61 ifs, 0 switches, 9 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140e031d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e031d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_1) == 48, "");

struct s_140e031d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e031d0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_32) == 12, "");

struct s_140e031d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_33) == 20, "");

struct s_140e031d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e031d0_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_34) == 16, "");

struct s_140e031d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140e031d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_35) == 16, "");

struct s_140e031d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_36) == 20, "");

struct s_140e031d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e031d0_38 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_37) == 12, "");

struct s_140e031d0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_38) == 20, "");

struct s_140e031d0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e031d0_41 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_39) == 16, "");

struct s_140e031d0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140e031d0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_40) == 16, "");

struct s_140e031d0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_41) == 20, "");

struct s_140e031d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[44];
    uint64_t f0x2e0_64; /* pointer */
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_42) == 752, "");

struct s_140e031d0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_43) == 16, "");

struct s_140e031d0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e031d0_44) == 16, "");

// 0x140e031d0 sub_140e031d0 (2069 bytes)
// likely: that there is no result (heuristic)
void sub_140e031d0(uint64_t a1, struct s_140e031d0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v11, *v17, *v22, *v24, *v32, *v36, *v42, *v47, *v56, *v66, *v67, *v68,
        *v71, *v72, *v74;
    uint64_t v2, v4, v6, v14, v15, v23, v25, v29, v30, v33, v39, v40, v48, v52, v53, v54, v55, v61, v62,
        v63, v64, v65, v69, v70, v83, v93;
    struct s_140e031d0_32 *v9;
    struct s_140e031d0_33 *v10;
    struct s_140e031d0_34 *v12;
    uint32_t v13, v38, v78, v88;
    struct s_140e031d0_36 *v16, *v31;
    struct s_140e031d0_35 *v18;
    int32_t v19, v20, v21, v26, v27, v28, v44, v45, v46, v49, v50, v51, v58, v59, v60, v75, v76, v79,
        v80, v81, v82, v85, v86, v89, v90, v91, v92;
    struct s_140e031d0_37 *v34;
    struct s_140e031d0_38 *v35;
    struct s_140e031d0_39 *v37;
    struct s_140e031d0_41 *v41;
    struct s_140e031d0_40 *v43;
    struct s_140e031d0_42 *v57;
    struct s_140e031d0_43 *v73;
    int64_t v77, v87;
    struct s_140e031d0_44 *v84;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_70) /* likely */;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    shadow_1 = (uint64_t)&local_b8;
    local_a8 = 0;
    local_a0 = 0;
    local_b8 = local_98;
    local_b0 = local_90;
    v9 = (struct s_140e031d0_32 *)local_80;
    if (v9 != NULL) {
        v10 = (struct s_140e031d0_33 *)v9->f0x0_64;
        v11 = (void *)v10 + (int64_t)(int32_t)v9->f0x8_32 * 24;
        v12 = NULL;
        while (v10 != v11) {
            v13 = v10->f0x10_32;
            v14 = v10->f0x8_64;
            v15 = v10->f0x0_64;
            if (v15 == 0 || v14 == 0) goto continue_b26;
            if (v12 != NULL) {
                v16 = (struct s_140e031d0_36 *)v12->f0x0_64;
                v17 = (void *)v16 + (int64_t)(int32_t)v12->f0x8_32 * 24;
                for (; v16 != v17; v16 = (uint64_t)v16 + 24) {
                    if (v16->f0x0_64 == v15 && v16->f0x8_64 == v14) {
                        v16->f0x10_32 = v13 != 0;
                        v12 = (struct s_140e031d0_34 *)local_a0;
                        goto continue_b26;
                    }
                }
            } else {
                v18 = (struct s_140e031d0_35 *)sub_14038f5c0(16) /* likely */;
                local_50 = (uint64_t)v18;
                if (v18 != NULL) {
                    *(uint128_u *)v18 = 0;
                    v18->f0x0_64 = 0;
                    v18->f0x8_64 = (uint64_t)v12;
                }
                local_a0 = (uint64_t)v18;
                local_a8 = local_a8 + 1;
                v19 = *(uint32_u *)&g_1424f2068;
                v20 = v19 + 1;
                *(uint32_u *)&g_1424f2068 = v20;
                v21 = *(uint32_u *)&g_1424f206c;
                if (v20 <= v21) {
                    v22 = *(ptr_u *)&g_1424f2060;
                    *(uint64_u *)(v22 + ((int64_t)v19 << 3)) = local_a0;
                    v12 = (struct s_140e031d0_34 *)local_a0;
                } else {
                    v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
                    *(uint32_u *)&g_1424f206c = v23;
                    v24 = *(ptr_u *)&g_1424f2060;
                    if (v24 != NULL || (int32_t)v23 >= 1) {
                        v25 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
                        *(uint64_u *)&g_1424f2060 = v25;
                        *(uint64_u *)(v25 + ((int64_t)v19 << 3)) = local_a0;
                        v12 = (struct s_140e031d0_34 *)local_a0;
                    } else {
                        *(uint64_u *)(v24 + ((int64_t)v19 << 3)) = local_a0;
                        v12 = (struct s_140e031d0_34 *)local_a0;
                    }
                }
            }
            v26 = v12->f0x8_32;
            v27 = v26 + 1;
            v12->f0x8_32 = v27;
            v28 = v12->f0xc_32;
            if (v27 > v28) {
                v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 24);
                v12->f0xc_32 = v29;
                v30 = v12->f0x0_64;
                if (v30 != 0 || (int32_t)v29 >= 1) {
                    v12->f0x0_64 = sub_140324c10(v30, (uint32_t)(v29 * 3) << 3, 8) /* likely */;
                }
            }
            v31 = (struct s_140e031d0_36 *)(v12->f0x0_64 + (int64_t)v26 * 24);
            v31->f0x0_64 = v15;
            v31->f0x8_64 = v14;
            v31->f0x10_32 = v13 != 0;
            v12 = (struct s_140e031d0_34 *)local_a0;
        continue_b26:
            v10 = (void *)v10 + 24;
        }
    }
    local_50 = (uint64_t)&local_b8;
    local_c8 = 0;
    local_c0 = 0;
    v32 = (void *)local_70;
    local_d8 = (uint64_t)v32;
    v33 = local_68;
    local_d0 = v33;
    v34 = (struct s_140e031d0_37 *)local_58;
    if (v34 != NULL) {
        v35 = (struct s_140e031d0_38 *)v34->f0x0_64;
        v36 = (void *)v35 + (int64_t)(int32_t)v34->f0x8_32 * 24;
        if (v35 != v36) {
            v37 = NULL;
            do {
                v38 = v35->f0x10_32;
                v39 = v35->f0x8_64;
                v40 = v35->f0x0_64;
                if (v40 == 0 || v39 == 0) goto continue_b47;
                if (v37 != NULL) {
                    v41 = (struct s_140e031d0_41 *)v37->f0x0_64;
                    v42 = (void *)v41 + (int64_t)(int32_t)v37->f0x8_32 * 24;
                    if (v41 != v42) {
                        while (v41->f0x0_64 != v40 || v41->f0x8_64 != v39) {
                            v41 = (void *)v41 + 24;
                            if (v41 == v42) goto L_b41;
                        }
                        v41->f0x10_32 = v38 != 0;
                        v37 = (struct s_140e031d0_39 *)local_c0;
                        goto continue_b47;
                    }
                } else {
                    v43 = (struct s_140e031d0_40 *)sub_14038f5c0(16) /* likely */;
                    local_78 = (uint64_t)v43;
                    if (v43 != NULL) {
                        *(uint128_u *)v43 = 0;
                        v43->f0x0_64 = 0;
                        v43->f0x8_64 = (uint64_t)v37;
                    }
                    local_c0 = (uint64_t)v43;
                    local_c8 = local_c8 + 1;
                    v44 = *(uint32_u *)&g_1424f2068;
                    v45 = v44 + 1;
                    *(uint32_u *)&g_1424f2068 = v45;
                    v46 = *(uint32_u *)&g_1424f206c;
                    if (v45 <= v46) {
                        v47 = *(ptr_u *)&g_1424f2060;
                    } else {
                        v48 = sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 8);
                        *(uint32_u *)&g_1424f206c = v48;
                        v47 = *(ptr_u *)&g_1424f2060;
                        if (v47 != NULL || (int32_t)v48 >= 1) {
                            v47 = (void *)sub_140324c10(v47, (uint32_t)(v48 << 3), 8) /* likely */;
                            *(ptr_u *)&g_1424f2060 = v47;
                        }
                    }
                    *(uint64_u *)(v47 + ((int64_t)v44 << 3)) = local_c0;
                    v37 = (struct s_140e031d0_39 *)local_c0;
                }
            L_b41:
                v49 = v37->f0x8_32;
                v50 = v49 + 1;
                v37->f0x8_32 = v50;
                v51 = v37->f0xc_32;
                if (v50 > v51) {
                    v52 = sub_1402d7bd0((uint32_t)v50, (uint32_t)v51, 24);
                    v37->f0xc_32 = v52;
                    v53 = v37->f0x0_64;
                    if (v53 != 0 || (int32_t)v52 >= 1) {
                        v37->f0x0_64 = sub_140324c10(v53, (uint32_t)(v52 * 3) << 3, 8) /* likely */;
                    }
                }
                v54 = v37->f0x0_64 + (int64_t)v49 * 24;
                *(uint64_u *)v54 = v40;
                *(uint64_u *)(v54 + 8) = v39;
                *(uint32_u *)(v54 + 16) = v38 != 0;
                v37 = (struct s_140e031d0_39 *)local_c0;
            continue_b47:
                v35 = (void *)v35 + 24;
            } while (v35 != v36);
            v32 = (void *)local_d8;
            v33 = local_d0;
        }
    }
    local_78 = (uint64_t)&local_d8;
    v55 = shadow_3;
    if (v55 != 0) {
        if (v33 != 0 && v32 != NULL) {
            if ((uint32_t)VCALL(v32, 14)(v32, v32, v33) /* likely */ == 0) goto L_b64;
        }
        if (local_b0 != 0) {
            v56 = (void *)local_b8;
            if (v56 != NULL) {
                if ((uint32_t)VCALL(v56, 14)(v56) /* likely */ == 0) goto L_b64;
            }
        }
        sub_14030ad50(&local_d8);
        sub_14030ad50(&local_b8);
        goto L_b80;
    L_b64:
        v57 = (struct s_140e031d0_42 *)shadow_0;
        v58 = v57->f0x2e8_32;
        v59 = v58 + 1;
        v57->f0x2e8_32 = v59;
        v60 = v57->f0x2ec_32;
        if (v59 > v60) {
            v61 = sub_1402d7bd0((uint32_t)v59, (uint32_t)v60, 72);
            v57->f0x2ec_32 = v61;
            v62 = v57->f0x2e0_64;
            if (v62 != 0 || (int32_t)v61 >= 1) {
                v57->f0x2e0_64 = sub_140324c10(v62, (uint32_t)(v61 * 9) << 3, 8) /* likely */;
            }
        }
        v63 = (int64_t)v58 * 72;
        v64 = v57->f0x2e0_64 + v63;
        *(uint128_u *)v64 = 0;
        *(uint128_u *)(v64 + 16) = 0;
        *(uint128_u *)(v64 + 32) = 0;
        *(uint128_u *)(v64 + 48) = 0;
        *(uint64_u *)(v64 + 64) = 0;
        v65 = v57->f0x2e0_64 + v63;
        *(uint64_u *)v65 = v55;
        v66 = (void *)(v65 + 8);
        sub_14030ad50(v66);
        sub_140303d60(v66, &local_d8);
        v67 = (void *)(v65 + 40);
        sub_14030ad50(v67);
        sub_140303d60(v67, &local_b8);
        if (local_d0 != 0) {
            v68 = (void *)local_d8;
            if (v68 != NULL) {
                if ((uint32_t)VCALL(v68, 14)(v68) /* likely */ == 0) {
                    v69 = v57->f0x2a8_64;
                    v70 = v69 + ((int64_t)(int32_t)v57->f0x2b0_32 << 3);
                    if (v69 < v70) {
                        v71 = (void *)v69;
                        while (*(uint64_u *)v71 != v55) {
                            v71 = v71 + 8;
                            if ((uint64_t)v71 >= v70) goto L_b78;
                        }
                        if ((uint32_t)(((uint64_t)v71 - v69) >> 3) != -1) {
                            local_48 = (uint64_t)v57;
                            local_40 = v55;
                            v72 = *(ptr_u *)v66;
                            shadow_1 = 0;
                            VCALL(v72, 69)(v72, shadow_1, v66, &local_48, 0) /* likely */;
                        }
                    }
                }
            }
        }
    L_b78:
        sub_14030ad50(&local_d8);
        sub_14030ad50(&local_b8);
    } else {
        sub_14030ad50(&local_d8);
        sub_14030ad50(&local_b8);
    }
L_b80:
    v73 = (struct s_140e031d0_43 *)local_80;
    v74 = *(ptr_u *)&g_1424f2060;
    if (v73 != NULL) {
        v75 = *(uint32_u *)&g_1424f2068;
        if (v75 >= 1) {
            v76 = 0;
            v77 = 0;
            v78 = *(uint64_u *)v74 != (uint64_t)v73;
            v79 = 0;
            v80 = v75;
            do {
                v81 = v76 + 1;
                v77 = v77 + 1;
                if (v77 < v75) {
                    while (v78 == (*(uint64_u *)(v74 + (v77 << 3)) != (uint64_t)v73)) {
                        v81 = v81 + 1;
                        v77 = v77 + 1;
                        if (v77 >= v75) break;
                    }
                }
                v82 = v81 - v76;
                if (v78 == 0) goto continue_b91;
                if (v79 != v76) {
                    memmove(v74 + ((int64_t)v79 << 3), v74 + ((int64_t)v76 << 3), (int64_t)v82 << 3) /* likely */;
                    v80 = v75;
                    v74 = *(ptr_u *)&g_1424f2060;
                    v73 = (struct s_140e031d0_43 *)local_80;
                }
                v79 = v79 + v82;
            continue_b91:
                v76 = v81;
                v78 = v78 ^ 1;
            } while (v76 < v80);
            *(uint32_u *)&g_1424f2068 = v79;
        }
        if (v73 != NULL) {
            v73->f0x8_64 = 0;
            v83 = v73->f0x0_64;
            if (v83 != 0) {
                sub_140324820(v83) /* likely */;
                v73->f0x0_64 = 0;
            }
            sub_14038f780();
            v74 = *(ptr_u *)&g_1424f2060;
        }
        local_80 = 0;
    }
    shadow_1 = 0;
    local_90 = shadow_1;
    local_98 = 0;
    v84 = (struct s_140e031d0_44 *)local_58;
    if (v84 == NULL) {
        return;
    }
    v85 = *(uint32_u *)&g_1424f2068;
    if (v85 >= 1) {
        v86 = 0;
        v87 = 0;
        v88 = *(uint64_u *)v74 != (uint64_t)v84;
        v89 = 0;
        v90 = v85;
        do {
            v91 = v86 + 1;
            v87 = v87 + 1;
            while (v87 < v85) {
                if (v88 != (*(uint64_u *)(v74 + (v87 << 3)) != (uint64_t)v84)) break;
                v91 = v91 + 1;
                v87 = v87 + 1;
            }
            v92 = v91 - v86;
            if (v88 == 0) goto continue_b109;
            if (v89 != v86) {
                memmove(v74 + ((int64_t)v89 << 3), v74 + ((int64_t)v86 << 3), (int64_t)v92 << 3) /* likely */;
                v90 = v85;
                v74 = *(ptr_u *)&g_1424f2060;
                v84 = (struct s_140e031d0_44 *)local_58;
            }
            v89 = v89 + v92;
        continue_b109:
            v86 = v91;
            v88 = v88 ^ 1;
        } while (v86 < v90);
        *(uint32_u *)&g_1424f2068 = v89;
    }
    if (v84 != NULL) {
        v84->f0x8_64 = 0;
        v93 = v84->f0x0_64;
        if (v93 != 0) {
            sub_140324820(v93) /* likely */;
            v84->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
