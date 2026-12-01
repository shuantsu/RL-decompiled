/* sub_1403256e0 @ 0x1403256e0
 * 1610 bytes, 91 blocks, 438 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032572d (indirect)
 *   0x140325764 (indirect)
 *   0x14032579b (indirect)
 *   0x1403257c6 (indirect)
 *   0x14032583b sub_14038f5c0
 *   0x140325882 sub_1402d7bd0
 *   0x1403258ad sub_140324c10
 *   0x14032591f sub_1402d7bd0
 *   0x14032593f sub_140324c10
 *   0x1403259eb sub_14038f5c0
 *   0x140325a32 sub_1402d7bd0
 *   0x140325a5d sub_140324c10
 *   0x140325a99 sub_1402d7bd0
 *   0x140325ab9 sub_140324c10
 *   0x140325b03 sub_14030f6a0
 *   0x140325b88 memmove (import)
 *   0x140325bc1 sub_140324820
 *   0x140325bd1 sub_1417096b8
 *   0x140325c78 memmove (import)
 *   0x140325cb5 sub_140324820
 *   0x140325cc5 sub_1417096b8
 * structure: 46 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_1403256e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403256e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403256e0_1) == 48, "");

struct s_1403256e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403256e0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403256e0_32) == 12, "");

struct s_1403256e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403256e0_33) == 20, "");

struct s_1403256e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403256e0_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403256e0_34) == 16, "");

struct s_1403256e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1403256e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403256e0_35) == 16, "");

struct s_1403256e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403256e0_36) == 20, "");

struct s_1403256e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403256e0_38 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403256e0_37) == 12, "");

struct s_1403256e0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403256e0_38) == 20, "");

struct s_1403256e0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403256e0_41 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403256e0_39) == 16, "");

struct s_1403256e0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1403256e0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403256e0_40) == 16, "");

struct s_1403256e0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403256e0_41) == 20, "");

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403256e0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403256e0_42) == 16, "");

struct s_1403256e0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403256e0_43) == 16, "");

// 0x1403256e0 sub_1403256e0 (1610 bytes)
// likely: that there is no result (heuristic)
void sub_1403256e0(uint64_t a1, struct s_1403256e0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v11, *v17, *v22, *v24, *v34, *v40, *v45, *v54;
    uint64_t v2, v4, v6, v14, v15, v23, v25, v29, v30, v37, v38, v46, v50, v51, v52, v63, v73;
    struct s_1403256e0_32 *v9;
    struct s_1403256e0_33 *v10;
    struct s_1403256e0_34 *v12;
    uint32_t v13, v36, v58, v68;
    struct s_1403256e0_36 *v16, *v31;
    struct s_1403256e0_35 *v18;
    int32_t v19, v20, v21, v26, v27, v28, v42, v43, v44, v47, v48, v49, v55, v56, v59, v60, v61, v62,
        v65, v66, v69, v70, v71, v72;
    struct s_1403256e0_37 *v32;
    struct s_1403256e0_38 *v33;
    struct s_1403256e0_39 *v35;
    struct s_1403256e0_41 *v39;
    struct s_1403256e0_40 *v41;
    struct s_1403256e0_42 *v53;
    int64_t v57, v67;
    struct s_1403256e0_43 *v64;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_60) /* likely */;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_c8) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    shadow_1 = (uint64_t)&local_a8;
    local_98 = 0;
    local_90 = 0;
    local_a8 = local_c8;
    local_a0 = local_c0;
    v9 = (struct s_1403256e0_32 *)local_b0;
    if (v9 != NULL) {
        v10 = (struct s_1403256e0_33 *)v9->f0x0_64;
        v11 = (void *)v10 + (int64_t)(int32_t)v9->f0x8_32 * 24;
        v12 = NULL;
        while (v10 != v11) {
            v13 = v10->f0x10_32;
            v14 = v10->f0x8_64;
            v15 = v10->f0x0_64;
            if (v15 == 0 || v14 == 0) goto continue_b26;
            if (v12 != NULL) {
                v16 = (struct s_1403256e0_36 *)v12->f0x0_64;
                v17 = (void *)v16 + (int64_t)(int32_t)v12->f0x8_32 * 24;
                for (; v16 != v17; v16 = (uint64_t)v16 + 24) {
                    if (v16->f0x0_64 == v15 && v16->f0x8_64 == v14) {
                        v16->f0x10_32 = v13 != 0;
                        v12 = (struct s_1403256e0_34 *)local_90;
                        goto continue_b26;
                    }
                }
            } else {
                v18 = (struct s_1403256e0_35 *)sub_14038f5c0(16) /* likely */;
                local_68 = (uint64_t)v18;
                if (v18 != NULL) {
                    *(uint128_u *)v18 = 0;
                    v18->f0x0_64 = 0;
                    v18->f0x8_64 = (uint64_t)v12;
                }
                local_90 = (uint64_t)v18;
                local_98 = local_98 + 1;
                v19 = *(uint32_u *)&g_1424f2068;
                v20 = v19 + 1;
                *(uint32_u *)&g_1424f2068 = v20;
                v21 = *(uint32_u *)&g_1424f206c;
                if (v20 <= v21) {
                    v22 = *(ptr_u *)&g_1424f2060;
                    *(uint64_u *)(v22 + ((int64_t)v19 << 3)) = local_90;
                    v12 = (struct s_1403256e0_34 *)local_90;
                } else {
                    v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
                    *(uint32_u *)&g_1424f206c = v23;
                    v24 = *(ptr_u *)&g_1424f2060;
                    if (v24 != NULL || (int32_t)v23 >= 1) {
                        v25 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
                        *(uint64_u *)&g_1424f2060 = v25;
                        *(uint64_u *)(v25 + ((int64_t)v19 << 3)) = local_90;
                        v12 = (struct s_1403256e0_34 *)local_90;
                    } else {
                        *(uint64_u *)(v24 + ((int64_t)v19 << 3)) = local_90;
                        v12 = (struct s_1403256e0_34 *)local_90;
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
            v31 = (struct s_1403256e0_36 *)(v12->f0x0_64 + (int64_t)v26 * 24);
            v31->f0x0_64 = v15;
            v31->f0x8_64 = v14;
            v31->f0x10_32 = v13 != 0;
            v12 = (struct s_1403256e0_34 *)local_90;
        continue_b26:
            v10 = (void *)v10 + 24;
        }
    }
    local_78 = 0;
    local_70 = 0;
    local_88 = local_60;
    local_80 = local_58;
    v32 = (struct s_1403256e0_37 *)local_48;
    if (v32 != NULL) {
        v33 = (struct s_1403256e0_38 *)v32->f0x0_64;
        v34 = (void *)v33 + (int64_t)(int32_t)v32->f0x8_32 * 24;
        v35 = NULL;
        while (v33 != v34) {
            v36 = v33->f0x10_32;
            v37 = v33->f0x8_64;
            v38 = v33->f0x0_64;
            if (v38 == 0 || v37 == 0) goto continue_b48;
            if (v35 != NULL) {
                v39 = (struct s_1403256e0_41 *)v35->f0x0_64;
                v40 = (void *)v39 + (int64_t)(int32_t)v35->f0x8_32 * 24;
                if (v39 != v40) {
                    while (v39->f0x0_64 != v38 || v39->f0x8_64 != v37) {
                        v39 = (void *)v39 + 24;
                        if (v39 == v40) goto L_b42;
                    }
                    v39->f0x10_32 = v36 != 0;
                    v35 = (struct s_1403256e0_39 *)local_70;
                    goto continue_b48;
                }
            } else {
                v41 = (struct s_1403256e0_40 *)sub_14038f5c0(16) /* likely */;
                local_68 = (uint64_t)v41;
                if (v41 != NULL) {
                    *(uint128_u *)v41 = 0;
                    v41->f0x0_64 = 0;
                    v41->f0x8_64 = (uint64_t)v35;
                }
                local_70 = (uint64_t)v41;
                local_78 = local_78 + 1;
                v42 = *(uint32_u *)&g_1424f2068;
                v43 = v42 + 1;
                *(uint32_u *)&g_1424f2068 = v43;
                v44 = *(uint32_u *)&g_1424f206c;
                if (v43 <= v44) {
                    v45 = *(ptr_u *)&g_1424f2060;
                } else {
                    v46 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 8);
                    *(uint32_u *)&g_1424f206c = v46;
                    v45 = *(ptr_u *)&g_1424f2060;
                    if (v45 != NULL || (int32_t)v46 >= 1) {
                        v45 = (void *)sub_140324c10(v45, (uint32_t)(v46 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v45;
                    }
                }
                *(uint64_u *)(v45 + ((int64_t)v42 << 3)) = local_70;
                v35 = (struct s_1403256e0_39 *)local_70;
            }
        L_b42:
            v47 = v35->f0x8_32;
            v48 = v47 + 1;
            v35->f0x8_32 = v48;
            v49 = v35->f0xc_32;
            if (v48 > v49) {
                v50 = sub_1402d7bd0((uint32_t)v48, (uint32_t)v49, 24);
                v35->f0xc_32 = v50;
                v51 = v35->f0x0_64;
                if (v51 != 0 || (int32_t)v50 >= 1) {
                    v35->f0x0_64 = sub_140324c10(v51, (uint32_t)(v50 * 3) << 3, 8) /* likely */;
                }
            }
            v52 = v35->f0x0_64 + (int64_t)v47 * 24;
            *(uint64_u *)v52 = v38;
            *(uint64_u *)(v52 + 8) = v37;
            *(uint32_u *)(v52 + 16) = v36 != 0;
            v35 = (struct s_1403256e0_39 *)local_70;
        continue_b48:
            v33 = (void *)v33 + 24;
        }
    }
    sub_14030f6a0(shadow_0, shadow_3, &local_88, &local_a8);
    v53 = (struct s_1403256e0_42 *)local_b0;
    v54 = *(ptr_u *)&g_1424f2060;
    if (v53 != NULL) {
        v55 = *(uint32_u *)&g_1424f2068;
        if (v55 >= 1) {
            v56 = 0;
            v57 = 0;
            v58 = *(uint64_u *)v54 != (uint64_t)v53;
            v59 = 0;
            v60 = v55;
            do {
                v61 = v56 + 1;
                v57 = v57 + 1;
                if (v57 < v55) {
                    while (v58 == (*(uint64_u *)(v54 + (v57 << 3)) != (uint64_t)v53)) {
                        v61 = v61 + 1;
                        v57 = v57 + 1;
                        if (v57 >= v55) break;
                    }
                }
                v62 = v61 - v56;
                if (v58 == 0) goto continue_b59;
                if (v59 != v56) {
                    memmove(v54 + ((int64_t)v59 << 3), v54 + ((int64_t)v56 << 3), (int64_t)v62 << 3) /* likely */;
                    v60 = v55;
                    v54 = *(ptr_u *)&g_1424f2060;
                    v53 = (struct s_1403256e0_42 *)local_b0;
                }
                v59 = v59 + v62;
            continue_b59:
                v56 = v61;
                v58 = v58 ^ 1;
            } while (v56 < v60);
            *(uint32_u *)&g_1424f2068 = v59;
        }
        if (v53 != NULL) {
            v53->f0x8_64 = 0;
            v63 = v53->f0x0_64;
            if (v63 != 0) {
                sub_140324820(v63) /* likely */;
                v53->f0x0_64 = 0;
            }
            sub_14038f780();
            v54 = *(ptr_u *)&g_1424f2060;
        }
        local_b0 = 0;
    }
    shadow_1 = 0;
    local_c0 = shadow_1;
    local_c8 = 0;
    v64 = (struct s_1403256e0_43 *)local_48;
    if (v64 == NULL) {
        return;
    }
    v65 = *(uint32_u *)&g_1424f2068;
    if (v65 >= 1) {
        v66 = 0;
        v67 = 0;
        v68 = *(uint64_u *)v54 != (uint64_t)v64;
        v69 = 0;
        v70 = v65;
        do {
            v71 = v66 + 1;
            v67 = v67 + 1;
            while (v67 < v65) {
                if (v68 != (*(uint64_u *)(v54 + (v67 << 3)) != (uint64_t)v64)) break;
                v71 = v71 + 1;
                v67 = v67 + 1;
            }
            v72 = v71 - v66;
            if (v68 == 0) goto continue_b77;
            if (v69 != v66) {
                memmove(v54 + ((int64_t)v69 << 3), v54 + ((int64_t)v66 << 3), (int64_t)v72 << 3) /* likely */;
                v70 = v65;
                v54 = *(ptr_u *)&g_1424f2060;
                v64 = (struct s_1403256e0_43 *)local_48;
            }
            v69 = v69 + v72;
        continue_b77:
            v66 = v71;
            v68 = v68 ^ 1;
        } while (v66 < v70);
        *(uint32_u *)&g_1424f2068 = v69;
    }
    if (v64 != NULL) {
        v64->f0x8_64 = 0;
        v73 = v64->f0x0_64;
        if (v73 != 0) {
            sub_140324820(v73) /* likely */;
            v64->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
