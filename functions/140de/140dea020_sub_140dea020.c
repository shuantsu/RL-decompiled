/* sub_140dea020 @ 0x140dea020
 * 1168 bytes, 65 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dea066 (indirect)
 *   0x140dea096 (indirect)
 *   0x140dea0c1 (indirect)
 *   0x140dea13b sub_14038f5c0
 *   0x140dea182 sub_1402d7bd0
 *   0x140dea1ad sub_140324c10
 *   0x140dea21f sub_1402d7bd0
 *   0x140dea23f sub_140324c10
 *   0x140dea2f9 sub_1402d7bd0
 *   0x140dea321 sub_140324c10
 *   0x140dea35d sub_140d66140
 *   0x140dea367 sub_14030ad50
 *   0x140dea3f8 memmove (import)
 *   0x140dea430 sub_140324820
 *   0x140dea440 sub_1417096b8
 *   0x140dea49b sub_140d66140
 *   0x140dea4a5 sub_14030ad50
 * structure: 32 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140dea020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dea020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dea020_1) == 48, "");

struct s_140dea020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dea020_0) == 144, "");

struct s_140dea020_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140dea020_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dea020_32) == 12, "");

struct s_140dea020_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dea020_33) == 20, "");

struct s_140dea020_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140dea020_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dea020_34) == 16, "");

struct s_140dea020_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140dea020_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dea020_35) == 16, "");

struct s_140dea020_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dea020_36) == 20, "");

struct s_140dea020_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dea020_37) == 16, "");

// 0x140dea020 sub_140dea020 (1168 bytes)
// likely: that there is no result (heuristic)
void sub_140dea020(struct s_140dea020_0 *a1, struct s_140dea020_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v11, *v17, *v22, *v24, *v34, *v35, *v39, *v41, *v50, *v53;
    uint64_t v2, v4, v7, v8, v14, v15, v23, v25, v29, v30, v32, v38, v46, v47, v48, v49, v61;
    struct s_140dea020_32 *v9;
    struct s_140dea020_33 *v10;
    struct s_140dea020_34 *v12;
    uint32_t v13, v56;
    struct s_140dea020_36 *v16, *v31;
    struct s_140dea020_35 *v18;
    int32_t v19, v20, v21, v26, v27, v28, v33, v36, v40, v43, v44, v45, v52, v54, v57, v58, v59, v60;
    int64_t v37, v42, v55;
    struct s_140dea020_37 *v51;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_60) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_70 = 0;
    local_68 = 0;
    v7 = local_60;
    local_80 = v7;
    v8 = local_58;
    local_78 = v8;
    v9 = (struct s_140dea020_32 *)local_48;
    if (v9 != NULL) {
        v10 = (struct s_140dea020_33 *)v9->f0x0_64;
        v11 = (void *)v10 + (int64_t)(int32_t)v9->f0x8_32 * 24;
        shadow_1 = (uint64_t)v11;
        if (v10 != v11) {
            v12 = NULL;
            do {
                v13 = v10->f0x10_32;
                v14 = v10->f0x8_64;
                v15 = v10->f0x0_64;
                if (v15 == 0 || v14 == 0) goto continue_b27;
                if (v12 != NULL) {
                    v16 = (struct s_140dea020_36 *)v12->f0x0_64;
                    v17 = (void *)v16 + (int64_t)(int32_t)v12->f0x8_32 * 24;
                    for (; v16 != v17; v16 = (uint64_t)v16 + 24) {
                        if (v16->f0x0_64 == v15 && v16->f0x8_64 == v14) {
                            v16->f0x10_32 = v13 != 0;
                            v12 = (struct s_140dea020_34 *)local_68;
                            goto continue_b27;
                        }
                    }
                } else {
                    v18 = (struct s_140dea020_35 *)sub_14038f5c0(16) /* likely */;
                    local_88 = (uint64_t)v18;
                    if (v18 != NULL) {
                        *(uint128_u *)v18 = 0;
                        v18->f0x0_64 = 0;
                        v18->f0x8_64 = (uint64_t)v12;
                    }
                    local_68 = (uint64_t)v18;
                    local_70 = local_70 + 1;
                    v19 = *(uint32_u *)&g_1424f2068;
                    v20 = v19 + 1;
                    *(uint32_u *)&g_1424f2068 = v20;
                    v21 = *(uint32_u *)&g_1424f206c;
                    if (v20 <= v21) {
                        v22 = *(ptr_u *)&g_1424f2060;
                        *(uint64_u *)(v22 + ((int64_t)v19 << 3)) = local_68;
                        v12 = (struct s_140dea020_34 *)local_68;
                    } else {
                        v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
                        *(uint32_u *)&g_1424f206c = v23;
                        v24 = *(ptr_u *)&g_1424f2060;
                        if (v24 != NULL || (int32_t)v23 >= 1) {
                            v25 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
                            *(uint64_u *)&g_1424f2060 = v25;
                            *(uint64_u *)(v25 + ((int64_t)v19 << 3)) = local_68;
                            v12 = (struct s_140dea020_34 *)local_68;
                        } else {
                            *(uint64_u *)(v24 + ((int64_t)v19 << 3)) = local_68;
                            v12 = (struct s_140dea020_34 *)local_68;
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
                v31 = (struct s_140dea020_36 *)(v12->f0x0_64 + (int64_t)v26 * 24);
                v31->f0x0_64 = v15;
                v31->f0x8_64 = v14;
                v11 = (void *)shadow_1;
                v31->f0x10_32 = v13 != 0;
                v12 = (struct s_140dea020_34 *)local_68;
            continue_b27:
                v10 = (void *)v10 + 24;
            } while (v10 != v11);
            v7 = local_80;
            v8 = local_78;
        }
    }
    shadow_1 = (uint64_t)&local_80;
    v32 = shadow_3;
    if (v32 == 0) {
        sub_14030ad50(&local_80);
    } else {
        v33 = a1->f0x88_32;
        if (v33 >= 1) {
            v34 = (void *)a1->f0x80_64;
            v35 = v34;
            v36 = 0;
            v37 = 0;
            do {
                if (*(uint64_u *)v35 != v32) goto continue_140dea2c9;
                v38 = v36;
                v39 = v34 + (((v38 << 1) + 1 + v38) << 3);
                v40 = *(uint32_u *)(v39 + 8);
                if (v40 < 1) {
                    sub_140d66140(v39, &local_80);
                    sub_14030ad50(&local_80);
                    goto L_b40;
                }
                v41 = *(ptr_u *)v39;
                v42 = 0;
                while (*(uint64_u *)v41 != v7 || *(uint64_u *)(v41 + 8) != v8) {
                    v42 = v42 + 1;
                    if (v42 >= v40) {
                        sub_140d66140(v39, &local_80);
                        break;
                    }
                    v41 = v41 + 32;
                }
                sub_14030ad50(&local_80);
                goto L_b40;
            continue_140dea2c9:
                v37 = v37 + 1;
                v35 = v35 + 24;
                v36 = v36 + 1;
            } while (v37 < v33);
        }
        v43 = a1->f0x88_32;
        v44 = v43 + 1;
        a1->f0x88_32 = v44;
        v45 = a1->f0x8c_32;
        if (v44 > v45) {
            v46 = sub_1402d7bd0((uint32_t)v44, (uint32_t)v45, 24);
            a1->f0x8c_32 = v46;
            v47 = a1->f0x80_64;
            if (v47 != 0 || (int32_t)v46 >= 1) {
                a1->f0x80_64 = sub_140324c10(v47, (uint32_t)(v46 * 3) << 3, 8) /* likely */;
            }
        }
        v48 = (int64_t)v43 * 24;
        v49 = a1->f0x80_64 + v48;
        *(uint128_u *)v49 = 0;
        *(uint64_u *)(v49 + 16) = 0;
        v50 = (void *)a1->f0x80_64;
        *(uint64_u *)(v50 + v48) = v32;
        sub_140d66140(v50 + (((int64_t)v43 * 3 + 1) << 3), &local_80);
        sub_14030ad50(&local_80);
    }
L_b40:
    v51 = (struct s_140dea020_37 *)local_48;
    if (v51 == NULL) {
        return;
    }
    v52 = *(uint32_u *)&g_1424f2068;
    if (v52 >= 1) {
        v53 = *(ptr_u *)&g_1424f2060;
        v54 = 0;
        v55 = 0;
        v56 = *(uint64_u *)v53 != (uint64_t)v51;
        v57 = 0;
        v58 = v52;
        do {
            v59 = v54 + 1;
            v55 = v55 + 1;
            while (v55 < v52) {
                if (v56 != (*(uint64_u *)(v53 + (v55 << 3)) != (uint64_t)v51)) break;
                v59 = v59 + 1;
                v55 = v55 + 1;
            }
            v60 = v59 - v54;
            if (v56 == 0) goto continue_b51;
            if (v57 != v54) {
                memmove(v53 + ((int64_t)v57 << 3), v53 + ((int64_t)v54 << 3), (int64_t)v60 << 3) /* likely */;
                v58 = v52;
                v53 = *(ptr_u *)&g_1424f2060;
                v51 = (struct s_140dea020_37 *)local_48;
            }
            v57 = v57 + v60;
        continue_b51:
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
    }
    return;
}
