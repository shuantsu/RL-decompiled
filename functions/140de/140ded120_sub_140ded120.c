/* sub_140ded120 @ 0x140ded120
 * 1578 bytes, 93 blocks, 430 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ded178 (indirect)
 *   0x140ded1af (indirect)
 *   0x140ded1da (indirect)
 *   0x140ded25b sub_14038f5c0
 *   0x140ded2a2 sub_1402d7bd0
 *   0x140ded2cd sub_140324c10
 *   0x140ded33f sub_1402d7bd0
 *   0x140ded35f sub_140324c10
 *   0x140ded40b sub_14038f5c0
 *   0x140ded452 sub_1402d7bd0
 *   0x140ded47d sub_140324c10
 *   0x140ded4b9 sub_1402d7bd0
 *   0x140ded4d9 sub_140324c10
 *   0x140ded51f sub_140e29d00
 *   0x140ded5a8 memmove (import)
 *   0x140ded5e1 sub_140324820
 *   0x140ded5f1 sub_1417096b8
 *   0x140ded698 memmove (import)
 *   0x140ded6d5 sub_140324820
 *   0x140ded6e5 sub_1417096b8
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
 *   signature: void sub_140ded120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ded120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded120_1) == 48, "");

struct s_140ded120_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ded120_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded120_32) == 12, "");

struct s_140ded120_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded120_33) == 20, "");

struct s_140ded120_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ded120_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded120_34) == 16, "");

struct s_140ded120_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140ded120_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded120_35) == 16, "");

struct s_140ded120_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded120_36) == 20, "");

struct s_140ded120_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ded120_38 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded120_37) == 12, "");

struct s_140ded120_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded120_38) == 20, "");

struct s_140ded120_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ded120_41 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded120_39) == 16, "");

struct s_140ded120_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140ded120_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded120_40) == 16, "");

struct s_140ded120_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded120_41) == 20, "");

struct s_140ded120_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded120_42) == 16, "");

struct s_140ded120_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded120_43) == 16, "");

// 0x140ded120 sub_140ded120 (1578 bytes)
// likely: that there is no result (heuristic)
void sub_140ded120(uint64_t a1, struct s_140ded120_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v9, *v15, *v20, *v22, *v32, *v38, *v43, *v52;
    uint64_t v2, v4, v12, v13, v21, v23, v27, v28, v35, v36, v44, v48, v49, v50, v61, v71;
    struct s_140ded120_32 *v7;
    struct s_140ded120_33 *v8;
    struct s_140ded120_34 *v10;
    uint32_t v11, v34, v56, v66;
    struct s_140ded120_36 *v14, *v29;
    struct s_140ded120_35 *v16;
    int32_t v17, v18, v19, v24, v25, v26, v40, v41, v42, v45, v46, v47, v53, v54, v57, v58, v59, v60,
        v63, v64, v67, v68, v69, v70;
    struct s_140ded120_37 *v30;
    struct s_140ded120_38 *v31;
    struct s_140ded120_39 *v33;
    struct s_140ded120_41 *v37;
    struct s_140ded120_40 *v39;
    struct s_140ded120_42 *v51;
    int64_t v55, v65;
    struct s_140ded120_43 *v62;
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
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    shadow_1 = (uint64_t)&local_98;
    local_88 = 0;
    local_80 = 0;
    local_98 = local_b8;
    local_90 = local_b0;
    v7 = (struct s_140ded120_32 *)local_a0;
    if (v7 != NULL) {
        v8 = (struct s_140ded120_33 *)v7->f0x0_64;
        v9 = (void *)v8 + (int64_t)(int32_t)v7->f0x8_32 * 24;
        v10 = NULL;
        while (v8 != v9) {
            v11 = v8->f0x10_32;
            v12 = v8->f0x8_64;
            v13 = v8->f0x0_64;
            if (v13 == 0 || v12 == 0) goto continue_b27;
            if (v10 != NULL) {
                v14 = (struct s_140ded120_36 *)v10->f0x0_64;
                v15 = (void *)v14 + (int64_t)(int32_t)v10->f0x8_32 * 24;
                for (; v14 != v15; v14 = (uint64_t)v14 + 24) {
                    if (v14->f0x0_64 == v13 && v14->f0x8_64 == v12) {
                        v14->f0x10_32 = v11 != 0;
                        v10 = (struct s_140ded120_34 *)local_80;
                        goto continue_b27;
                    }
                }
            } else {
                v16 = (struct s_140ded120_35 *)sub_14038f5c0(16) /* likely */;
                shadow_3 = (uint64_t)v16;
                if (v16 != NULL) {
                    *(uint128_u *)v16 = 0;
                    v16->f0x0_64 = 0;
                    v16->f0x8_64 = (uint64_t)v10;
                }
                local_80 = (uint64_t)v16;
                local_88 = local_88 + 1;
                v17 = *(uint32_u *)&g_1424f2068;
                v18 = v17 + 1;
                *(uint32_u *)&g_1424f2068 = v18;
                v19 = *(uint32_u *)&g_1424f206c;
                if (v18 <= v19) {
                    v20 = *(ptr_u *)&g_1424f2060;
                    *(uint64_u *)(v20 + ((int64_t)v17 << 3)) = local_80;
                    v10 = (struct s_140ded120_34 *)local_80;
                } else {
                    v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                    *(uint32_u *)&g_1424f206c = v21;
                    v22 = *(ptr_u *)&g_1424f2060;
                    if (v22 != NULL || (int32_t)v21 >= 1) {
                        v23 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
                        *(uint64_u *)&g_1424f2060 = v23;
                        *(uint64_u *)(v23 + ((int64_t)v17 << 3)) = local_80;
                        v10 = (struct s_140ded120_34 *)local_80;
                    } else {
                        *(uint64_u *)(v22 + ((int64_t)v17 << 3)) = local_80;
                        v10 = (struct s_140ded120_34 *)local_80;
                    }
                }
            }
            v24 = v10->f0x8_32;
            v25 = v24 + 1;
            v10->f0x8_32 = v25;
            v26 = v10->f0xc_32;
            if (v25 > v26) {
                v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 24);
                v10->f0xc_32 = v27;
                v28 = v10->f0x0_64;
                if (v28 != 0 || (int32_t)v27 >= 1) {
                    v10->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 3, 8) /* likely */;
                }
            }
            v29 = (struct s_140ded120_36 *)(v10->f0x0_64 + (int64_t)v24 * 24);
            v29->f0x0_64 = v13;
            v29->f0x8_64 = v12;
            v29->f0x10_32 = v11 != 0;
            v10 = (struct s_140ded120_34 *)local_80;
        continue_b27:
            v8 = (void *)v8 + 24;
        }
    }
    local_68 = 0;
    local_60 = 0;
    local_78 = local_58;
    local_70 = local_50;
    v30 = (struct s_140ded120_37 *)local_40;
    if (v30 != NULL) {
        v31 = (struct s_140ded120_38 *)v30->f0x0_64;
        v32 = (void *)v31 + (int64_t)(int32_t)v30->f0x8_32 * 24;
        v33 = NULL;
        while (v31 != v32) {
            v34 = v31->f0x10_32;
            v35 = v31->f0x8_64;
            v36 = v31->f0x0_64;
            if (v36 == 0 || v35 == 0) goto continue_b49;
            if (v33 != NULL) {
                v37 = (struct s_140ded120_41 *)v33->f0x0_64;
                v38 = (void *)v37 + (int64_t)(int32_t)v33->f0x8_32 * 24;
                if (v37 != v38) {
                    while (v37->f0x0_64 != v36 || v37->f0x8_64 != v35) {
                        v37 = (void *)v37 + 24;
                        if (v37 == v38) goto L_b43;
                    }
                    v37->f0x10_32 = v34 != 0;
                    v33 = (struct s_140ded120_39 *)local_60;
                    goto continue_b49;
                }
            } else {
                v39 = (struct s_140ded120_40 *)sub_14038f5c0(16) /* likely */;
                shadow_3 = (uint64_t)v39;
                if (v39 != NULL) {
                    *(uint128_u *)v39 = 0;
                    v39->f0x0_64 = 0;
                    v39->f0x8_64 = (uint64_t)v33;
                }
                local_60 = (uint64_t)v39;
                local_68 = local_68 + 1;
                v40 = *(uint32_u *)&g_1424f2068;
                v41 = v40 + 1;
                *(uint32_u *)&g_1424f2068 = v41;
                v42 = *(uint32_u *)&g_1424f206c;
                if (v41 <= v42) {
                    v43 = *(ptr_u *)&g_1424f2060;
                } else {
                    v44 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 8);
                    *(uint32_u *)&g_1424f206c = v44;
                    v43 = *(ptr_u *)&g_1424f2060;
                    if (v43 != NULL || (int32_t)v44 >= 1) {
                        v43 = (void *)sub_140324c10(v43, (uint32_t)(v44 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v43;
                    }
                }
                *(uint64_u *)(v43 + ((int64_t)v40 << 3)) = local_60;
                v33 = (struct s_140ded120_39 *)local_60;
            }
        L_b43:
            v45 = v33->f0x8_32;
            v46 = v45 + 1;
            v33->f0x8_32 = v46;
            v47 = v33->f0xc_32;
            if (v46 > v47) {
                v48 = sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 24);
                v33->f0xc_32 = v48;
                v49 = v33->f0x0_64;
                if (v49 != 0 || (int32_t)v48 >= 1) {
                    v33->f0x0_64 = sub_140324c10(v49, (uint32_t)(v48 * 3) << 3, 8) /* likely */;
                }
            }
            v50 = v33->f0x0_64 + (int64_t)v45 * 24;
            *(uint64_u *)v50 = v36;
            *(uint64_u *)(v50 + 8) = v35;
            *(uint32_u *)(v50 + 16) = v34 != 0;
            v33 = (struct s_140ded120_39 *)local_60;
        continue_b49:
            v31 = (void *)v31 + 24;
        }
    }
    sub_140e29d00(shadow_0, &local_78, &local_98);
    v51 = (struct s_140ded120_42 *)local_a0;
    v52 = *(ptr_u *)&g_1424f2060;
    if (v51 != NULL) {
        v53 = *(uint32_u *)&g_1424f2068;
        if (v53 >= 1) {
            v54 = 0;
            v55 = 0;
            v56 = *(uint64_u *)v52 != (uint64_t)v51;
            v57 = 0;
            v58 = v53;
            do {
                v59 = v54 + 1;
                v55 = v55 + 1;
                if (v55 < v53) {
                    while (v56 == (*(uint64_u *)(v52 + (v55 << 3)) != (uint64_t)v51)) {
                        v59 = v59 + 1;
                        v55 = v55 + 1;
                        if (v55 >= v53) break;
                    }
                }
                v60 = v59 - v54;
                if (v56 == 0) goto continue_b61;
                if (v57 != v54) {
                    memmove(v52 + ((int64_t)v57 << 3), v52 + ((int64_t)v54 << 3), (int64_t)v60 << 3) /* likely */;
                    v58 = v53;
                    v52 = *(ptr_u *)&g_1424f2060;
                    v51 = (struct s_140ded120_42 *)local_a0;
                }
                v57 = v57 + v60;
            continue_b61:
                v54 = v59;
                v56 = v56 ^ 1;
            } while (v54 < v58);
            *(uint32_u *)&g_1424f2068 = v57;
        }
        if (v51 != NULL) {
            v51->f0x8_64 = 0;
            v61 = v51->f0x0_64;
            if (v61 != 0) {
                sub_140324820(v61) /* likely */;
                v51->f0x0_64 = 0;
            }
            sub_14038f780();
            v52 = *(ptr_u *)&g_1424f2060;
        }
        local_a0 = 0;
    }
    shadow_1 = 0;
    local_b0 = shadow_1;
    local_b8 = 0;
    v62 = (struct s_140ded120_43 *)local_40;
    if (v62 == NULL) {
        return;
    }
    v63 = *(uint32_u *)&g_1424f2068;
    if (v63 >= 1) {
        v64 = 0;
        v65 = 0;
        v66 = *(uint64_u *)v52 != (uint64_t)v62;
        v67 = 0;
        v68 = v63;
        do {
            v69 = v64 + 1;
            v65 = v65 + 1;
            while (v65 < v63) {
                if (v66 != (*(uint64_u *)(v52 + (v65 << 3)) != (uint64_t)v62)) break;
                v69 = v69 + 1;
                v65 = v65 + 1;
            }
            v70 = v69 - v64;
            if (v66 == 0) goto continue_b79;
            if (v67 != v64) {
                memmove(v52 + ((int64_t)v67 << 3), v52 + ((int64_t)v64 << 3), (int64_t)v70 << 3) /* likely */;
                v68 = v63;
                v52 = *(ptr_u *)&g_1424f2060;
                v62 = (struct s_140ded120_43 *)local_40;
            }
            v67 = v67 + v70;
        continue_b79:
            v64 = v69;
            v66 = v66 ^ 1;
        } while (v64 < v68);
        *(uint32_u *)&g_1424f2068 = v67;
    }
    if (v62 != NULL) {
        v62->f0x8_64 = 0;
        v71 = v62->f0x0_64;
        if (v71 != 0) {
            sub_140324820(v71) /* likely */;
            v62->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
