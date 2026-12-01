/* sub_140deca30 @ 0x140deca30
 * 1765 bytes, 92 blocks, 475 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140deca88 (indirect)
 *   0x140decaac (indirect)
 *   0x140decadc (indirect)
 *   0x140decb00 (indirect)
 *   0x140decb2b (indirect)
 *   0x140decbab sub_14038f5c0
 *   0x140decbf2 sub_1402d7bd0
 *   0x140decc1d sub_140324c10
 *   0x140decc59 sub_1402d7bd0
 *   0x140decc79 sub_140324c10
 *   0x140decd3b sub_14038f5c0
 *   0x140decdc6 sub_1402d7bd0
 *   0x140decdf1 sub_140324c10
 *   0x140dece6c sub_1402d7bd0
 *   0x140dece8c sub_140324c10
 *   0x140decee1 sub_140303d60
 *   0x140decef2 sub_140e5de70
 *   0x140decf08 sub_140303d60
 *   0x140decf19 sub_140e5de70
 *   0x140decf24 sub_14030ad50
 *   0x140decf2f sub_14030ad50
 *   0x140decfb8 memmove (import)
 *   0x140decff5 sub_140324820
 *   0x140ded005 sub_1417096b8
 *   0x140ded0a8 memmove (import)
 *   0x140ded0e5 sub_140324820
 *   0x140ded0f5 sub_1417096b8
 * structure: 47 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140deca30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140deca30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deca30_1) == 48, "");

struct s_140deca30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140deca30_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deca30_32) == 12, "");

struct s_140deca30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deca30_33) == 20, "");

struct s_140deca30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140deca30_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deca30_34) == 16, "");

struct s_140deca30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140deca30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deca30_35) == 16, "");

struct s_140deca30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deca30_36) == 20, "");

struct s_140deca30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140deca30_38 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deca30_37) == 12, "");

struct s_140deca30_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deca30_38) == 20, "");

struct s_140deca30_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140deca30_41 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deca30_39) == 16, "");

struct s_140deca30_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140deca30_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deca30_40) == 16, "");

struct s_140deca30_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deca30_41) == 20, "");

struct s_140deca30_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deca30_42) == 16, "");

struct s_140deca30_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deca30_43) == 16, "");

// 0x140deca30 sub_140deca30 (1765 bytes)
// likely: that there is no result (heuristic)
void sub_140deca30(uint64_t a1, struct s_140deca30_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v10, *v13, *v19, *v24, *v34, *v40, *v45, *v47, *v56;
    uint64_t v2, v4, v6, v8, v16, v17, v25, v29, v30, v31, v37, v38, v46, v48, v52, v53, v65, v75;
    struct s_140deca30_32 *v11;
    struct s_140deca30_33 *v12;
    struct s_140deca30_34 *v14;
    uint32_t v15, v36, v60, v70;
    struct s_140deca30_36 *v18;
    struct s_140deca30_35 *v20;
    int32_t v21, v22, v23, v26, v27, v28, v42, v43, v44, v49, v50, v51, v57, v58, v61, v62, v63, v64,
        v67, v68, v71, v72, v73, v74;
    struct s_140deca30_37 *v32;
    struct s_140deca30_38 *v33;
    struct s_140deca30_39 *v35;
    struct s_140deca30_41 *v39, *v54;
    struct s_140deca30_40 *v41;
    struct s_140deca30_42 *v55;
    int64_t v59, v69;
    struct s_140deca30_43 *v66;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    local_a8 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_c8) /* likely */;
    shadow_3 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_58 = shadow_3;
    local_50 = (uint64_t)&local_e8;
    local_d8 = 0;
    local_d0 = 0;
    local_e8 = local_c8;
    local_e0 = local_c0;
    v11 = (struct s_140deca30_32 *)local_b0;
    if (v11 != NULL) {
        v12 = (struct s_140deca30_33 *)v11->f0x0_64;
        v13 = (void *)v12 + (int64_t)(int32_t)v11->f0x8_32 * 24;
        v14 = NULL;
        while (v12 != v13) {
            v15 = v12->f0x10_32;
            v16 = v12->f0x8_64;
            v17 = v12->f0x0_64;
            if (v17 == 0 || v16 == 0) goto continue_b22;
            if (v14 != NULL) {
                v18 = (struct s_140deca30_36 *)v14->f0x0_64;
                v19 = (void *)v18 + (int64_t)(int32_t)v14->f0x8_32 * 24;
                if (v18 != v19) {
                    while (v18->f0x0_64 != v17 || v18->f0x8_64 != v16) {
                        v18 = (void *)v18 + 24;
                        if (v18 == v19) goto L_b16;
                    }
                    v18->f0x10_32 = v15 != 0;
                    v14 = (struct s_140deca30_34 *)local_d0;
                    goto continue_b22;
                }
            } else {
                v20 = (struct s_140deca30_35 *)sub_14038f5c0(16) /* likely */;
                shadow_1 = (uint64_t)v20;
                if (v20 != NULL) {
                    *(uint128_u *)v20 = 0;
                    v20->f0x0_64 = 0;
                    v20->f0x8_64 = (uint64_t)v14;
                }
                local_d0 = (uint64_t)v20;
                local_d8 = local_d8 + 1;
                v21 = *(uint32_u *)&g_1424f2068;
                v22 = v21 + 1;
                *(uint32_u *)&g_1424f2068 = v22;
                v23 = *(uint32_u *)&g_1424f206c;
                if (v22 <= v23) {
                    v24 = *(ptr_u *)&g_1424f2060;
                } else {
                    v25 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 8);
                    *(uint32_u *)&g_1424f206c = v25;
                    v24 = *(ptr_u *)&g_1424f2060;
                    if (v24 != NULL || (int32_t)v25 >= 1) {
                        v24 = (void *)sub_140324c10(v24, (uint32_t)(v25 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v24;
                    }
                }
                *(uint64_u *)(v24 + ((int64_t)v21 << 3)) = local_d0;
                v14 = (struct s_140deca30_34 *)local_d0;
            }
        L_b16:
            v26 = v14->f0x8_32;
            v27 = v26 + 1;
            v14->f0x8_32 = v27;
            v28 = v14->f0xc_32;
            if (v27 > v28) {
                v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 24);
                v14->f0xc_32 = v29;
                v30 = v14->f0x0_64;
                if (v30 != 0 || (int32_t)v29 >= 1) {
                    v14->f0x0_64 = sub_140324c10(v30, (uint32_t)(v29 * 3) << 3, 8) /* likely */;
                }
            }
            v31 = v14->f0x0_64 + (int64_t)v26 * 24;
            *(uint64_u *)v31 = v17;
            *(uint64_u *)(v31 + 8) = v16;
            *(uint32_u *)(v31 + 16) = v15 != 0;
            v14 = (struct s_140deca30_34 *)local_d0;
        continue_b22:
            v12 = (void *)v12 + 24;
        }
    }
    local_48 = (uint64_t)&local_e8;
    shadow_1 = local_a8;
    local_f8 = 0;
    local_f0 = 0;
    local_108 = local_98;
    local_100 = local_90;
    v32 = (struct s_140deca30_37 *)local_80;
    if (v32 != NULL) {
        v33 = (struct s_140deca30_38 *)v32->f0x0_64;
        v34 = (void *)v33 + (int64_t)(int32_t)v32->f0x8_32 * 24;
        v35 = NULL;
        while (v33 != v34) {
            v36 = v33->f0x10_32;
            v37 = v33->f0x8_64;
            v38 = v33->f0x0_64;
            if (v38 == 0 || v37 == 0) goto continue_b55;
            if (v35 != NULL) {
                v39 = (struct s_140deca30_41 *)v35->f0x0_64;
                v40 = (void *)v39 + (int64_t)(int32_t)v35->f0x8_32 * 24;
                while (v39 != v40) {
                    if (v39->f0x0_64 == v38 && v39->f0x8_64 == v37) {
                        v39->f0x10_32 = v36 != 0;
                        v35 = (struct s_140deca30_39 *)local_f0;
                        goto continue_b55;
                    }
                    v39 = (void *)v39 + 24;
                }
            } else {
                v41 = (struct s_140deca30_40 *)sub_14038f5c0(16) /* likely */;
                local_a0 = (uint64_t)v41;
                if (v41 != NULL) {
                    *(uint128_u *)v41 = 0;
                    v41->f0x0_64 = 0;
                    v41->f0x8_64 = (uint64_t)v35;
                }
                local_f0 = (uint64_t)v41;
                local_f8 = local_f8 + 1;
                v42 = *(uint32_u *)&g_1424f2068;
                v43 = v42 + 1;
                *(uint32_u *)&g_1424f2068 = v43;
                v44 = *(uint32_u *)&g_1424f206c;
                if (v43 <= v44) {
                    v45 = *(ptr_u *)&g_1424f2060;
                    *(uint64_u *)(v45 + ((int64_t)v42 << 3)) = local_f0;
                    v35 = (struct s_140deca30_39 *)local_f0;
                } else {
                    v46 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 8);
                    *(uint32_u *)&g_1424f206c = v46;
                    v47 = *(ptr_u *)&g_1424f2060;
                    if (v47 != NULL || (int32_t)v46 >= 1) {
                        v48 = sub_140324c10(v47, (uint32_t)(v46 << 3), 8) /* likely */;
                        *(uint64_u *)&g_1424f2060 = v48;
                        *(uint64_u *)(v48 + ((int64_t)v42 << 3)) = local_f0;
                        v35 = (struct s_140deca30_39 *)local_f0;
                    } else {
                        *(uint64_u *)(v47 + ((int64_t)v42 << 3)) = local_f0;
                        v35 = (struct s_140deca30_39 *)local_f0;
                    }
                }
            }
            v49 = v35->f0x8_32;
            v50 = v49 + 1;
            v35->f0x8_32 = v50;
            v51 = v35->f0xc_32;
            if (v50 > v51) {
                v52 = sub_1402d7bd0((uint32_t)v50, (uint32_t)v51, 24);
                v35->f0xc_32 = v52;
                v53 = v35->f0x0_64;
                if (v53 != 0 || (int32_t)v52 >= 1) {
                    v35->f0x0_64 = sub_140324c10(v53, (uint32_t)(v52 * 3) << 3, 8) /* likely */;
                }
            }
            v54 = (struct s_140deca30_41 *)(v35->f0x0_64 + (int64_t)v49 * 24);
            v54->f0x0_64 = v38;
            v54->f0x8_64 = v37;
            v54->f0x10_32 = v36 != 0;
            v35 = (struct s_140deca30_39 *)local_f0;
        continue_b55:
            v33 = (void *)v33 + 24;
        }
    }
    local_a0 = (uint64_t)&local_108;
    local_68 = 0;
    local_60 = 0;
    sub_140303d60(local_78, &local_108);
    sub_140e5de70(shadow_0, local_78, shadow_1);
    local_68 = 0;
    local_60 = 0;
    sub_140303d60(local_78, &local_e8);
    sub_140e5de70(shadow_0, local_78, local_58);
    sub_14030ad50(&local_108);
    sub_14030ad50(&local_e8);
    v55 = (struct s_140deca30_42 *)local_b0;
    v56 = *(ptr_u *)&g_1424f2060;
    if (v55 != NULL) {
        v57 = *(uint32_u *)&g_1424f2068;
        if (v57 >= 1) {
            v58 = 0;
            v59 = 0;
            v60 = *(uint64_u *)v56 != (uint64_t)v55;
            v61 = 0;
            v62 = v57;
            do {
                v63 = v58 + 1;
                v59 = v59 + 1;
                if (v59 < v57) {
                    while (v60 == (*(uint64_u *)(v56 + (v59 << 3)) != (uint64_t)v55)) {
                        v63 = v63 + 1;
                        v59 = v59 + 1;
                        if (v59 >= v57) break;
                    }
                }
                v64 = v63 - v58;
                if (v60 == 0) goto continue_b67;
                if (v61 != v58) {
                    memmove(v56 + ((int64_t)v61 << 3), v56 + ((int64_t)v58 << 3), (int64_t)v64 << 3) /* likely */;
                    v62 = v57;
                    v56 = *(ptr_u *)&g_1424f2060;
                    v55 = (struct s_140deca30_42 *)local_b0;
                }
                v61 = v61 + v64;
            continue_b67:
                v58 = v63;
                v60 = v60 ^ 1;
            } while (v58 < v62);
            *(uint32_u *)&g_1424f2068 = v61;
        }
        if (v55 != NULL) {
            v55->f0x8_64 = 0;
            v65 = v55->f0x0_64;
            if (v65 != 0) {
                sub_140324820(v65) /* likely */;
                v55->f0x0_64 = 0;
            }
            sub_14038f780();
            v56 = *(ptr_u *)&g_1424f2060;
        }
        local_b0 = 0;
    }
    shadow_1 = 0;
    local_c0 = shadow_1;
    local_c8 = 0;
    v66 = (struct s_140deca30_43 *)local_80;
    if (v66 == NULL) {
        return;
    }
    v67 = *(uint32_u *)&g_1424f2068;
    if (v67 >= 1) {
        v68 = 0;
        v69 = 0;
        v70 = *(uint64_u *)v56 != (uint64_t)v66;
        v71 = 0;
        v72 = v67;
        do {
            v73 = v68 + 1;
            v69 = v69 + 1;
            while (v69 < v67) {
                if (v70 != (*(uint64_u *)(v56 + (v69 << 3)) != (uint64_t)v66)) break;
                v73 = v73 + 1;
                v69 = v69 + 1;
            }
            v74 = v73 - v68;
            if (v70 == 0) goto continue_b85;
            if (v71 != v68) {
                memmove(v56 + ((int64_t)v71 << 3), v56 + ((int64_t)v68 << 3), (int64_t)v74 << 3) /* likely */;
                v72 = v67;
                v56 = *(ptr_u *)&g_1424f2060;
                v66 = (struct s_140deca30_43 *)local_80;
            }
            v71 = v71 + v74;
        continue_b85:
            v68 = v73;
            v70 = v70 ^ 1;
        } while (v68 < v72);
        *(uint32_u *)&g_1424f2068 = v71;
    }
    if (v66 != NULL) {
        v66->f0x8_64 = 0;
        v75 = v66->f0x0_64;
        if (v75 != 0) {
            sub_140324820(v75) /* likely */;
            v66->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
