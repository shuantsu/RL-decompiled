/* sub_140bd8f80 @ 0x140bd8f80
 * 1231 bytes, 64 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd8fd7 (indirect)
 *   0x140bd9011 (indirect)
 *   0x140bd9041 (indirect)
 *   0x140bd9070 (indirect)
 *   0x140bd908c (indirect)
 *   0x140bd90d0 (indirect)
 *   0x140bd913d sub_14038f5c0
 *   0x140bd9184 sub_1402d7bd0
 *   0x140bd91af sub_140324c10
 *   0x140bd91eb sub_1402d7bd0
 *   0x140bd920b sub_140324c10
 *   0x140bd9260 sub_140c31360
 *   0x140bd9289 sub_140324820
 *   0x140bd92ae sub_140324820
 *   0x140bd9338 memmove (import)
 *   0x140bd9375 sub_140324820
 *   0x140bd9385 sub_1417096b8
 *   0x140bd93c7 sub_140324820
 *   0x140bd93ec sub_140324820
 * structure: 33 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140bd8f80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd8f80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd8f80_1) == 48, "");

struct s_140bd8f80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bd8f80_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd8f80_32) == 12, "");

struct s_140bd8f80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd8f80_33) == 20, "");

struct s_140bd8f80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bd8f80_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd8f80_34) == 16, "");

struct s_140bd8f80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140bd8f80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd8f80_35) == 16, "");

struct s_140bd8f80_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd8f80_36) == 20, "");

struct s_140c31360_1; /* likely: accessed elsewhere (types.h) */

struct s_140c46a10_0; /* likely: accessed elsewhere (types.h) */

struct s_140bd8f80_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd8f80_37) == 16, "");

// 0x140bd8f80 sub_140bd8f80 (1231 bytes)
// likely: that there is no result (heuristic)
void sub_140bd8f80(uint64_t a1, struct s_140bd8f80_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v13, *v16, *v22, *v27, *v39, *v44, *v57;
    uint64_t v2, v3, v5, v7, v9, v11, v19, v20, v28, v32, v33, v34, v36, v37, v38, v40, v41, v52, v54,
        v55, v56, v58, v59;
    struct s_140bd8f80_32 *v14;
    struct s_140bd8f80_33 *v15;
    struct s_140bd8f80_34 *v17;
    uint32_t v18, v47;
    struct s_140bd8f80_36 *v21;
    struct s_140bd8f80_35 *v23;
    int32_t v24, v25, v26, v29, v30, v31, v35, v43, v45, v48, v49, v50, v51, v53;
    struct s_140bd8f80_37 *v42;
    int64_t v46;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_a8 = v3 != 0 ? v3 : (uint64_t)&local_88;
    shadow_1 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v10 = *(ptr_u *)&g_1423b0dd8;
    if (v10 != NULL) {
        VCALL(v10, 52)(v10, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v11 = *(uint64_u *)&g_1423b0dd0;
    shadow_3 = v11 != 0 ? v11 : (uint64_t)&local_98;
    v12 = (void *)a2->f0x28_64;
    v13 = v12 + 1;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 == 65) {
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_48 = 0;
    local_40 = 0;
    local_58 = local_78;
    local_50 = local_70;
    v14 = (struct s_140bd8f80_32 *)local_60;
    if (v14 != NULL) {
        v15 = (struct s_140bd8f80_33 *)v14->f0x0_64;
        v16 = (void *)v15 + (int64_t)(int32_t)v14->f0x8_32 * 24;
        v17 = NULL;
        while (v15 != v16) {
            v18 = v15->f0x10_32;
            v19 = v15->f0x8_64;
            v20 = v15->f0x0_64;
            if (v20 == 0 || v19 == 0) goto continue_b24;
            if (v17 != NULL) {
                v21 = (struct s_140bd8f80_36 *)v17->f0x0_64;
                v22 = (void *)v21 + (int64_t)(int32_t)v17->f0x8_32 * 24;
                while (v21 != v22) {
                    if (v21->f0x0_64 == v20 && v21->f0x8_64 == v19) {
                        v21->f0x10_32 = v18 != 0;
                        goto L_b23;
                    }
                    v21 = (void *)v21 + 24;
                }
            } else {
                v23 = (struct s_140bd8f80_35 *)sub_14038f5c0(16) /* likely */;
                local_a0 = (uint64_t)v23;
                if (v23 != NULL) {
                    *(uint128_u *)v23 = 0;
                    v23->f0x0_64 = 0;
                    v23->f0x8_64 = (uint64_t)v17;
                }
                local_40 = (uint64_t)v23;
                local_48 = local_48 + 1;
                v24 = *(uint32_u *)&g_1424f2068;
                v25 = v24 + 1;
                *(uint32_u *)&g_1424f2068 = v25;
                v26 = *(uint32_u *)&g_1424f206c;
                if (v25 <= v26) {
                    v27 = *(ptr_u *)&g_1424f2060;
                } else {
                    v28 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 8);
                    *(uint32_u *)&g_1424f206c = v28;
                    v27 = *(ptr_u *)&g_1424f2060;
                    if (v27 != NULL || (int32_t)v28 >= 1) {
                        v27 = (void *)sub_140324c10(v27, (uint32_t)(v28 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v27;
                    }
                }
                *(uint64_u *)(v27 + ((int64_t)v24 << 3)) = local_40;
                v17 = (struct s_140bd8f80_34 *)local_40;
            }
            v29 = v17->f0x8_32;
            v30 = v29 + 1;
            v17->f0x8_32 = v30;
            v31 = v17->f0xc_32;
            if (v30 > v31) {
                v32 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 24);
                v17->f0xc_32 = v32;
                v33 = v17->f0x0_64;
                if (v33 != 0 || (int32_t)v32 >= 1) {
                    v17->f0x0_64 = sub_140324c10(v33, (uint32_t)(v32 * 3) << 3, 8) /* likely */;
                }
            }
            v34 = v17->f0x0_64 + (int64_t)v29 * 24;
            *(uint64_u *)v34 = v20;
            *(uint64_u *)(v34 + 8) = v19;
            *(uint32_u *)(v34 + 16) = v18 != 0;
        L_b23:
            v17 = (struct s_140bd8f80_34 *)local_40;
        continue_b24:
            v15 = (void *)v15 + 24;
        }
    }
    sub_140c31360(shadow_0, local_a8, shadow_1, &local_58, shadow_3);
    v35 = *(uint32_u *)local_90;
    if (v35 >= 1) {
        v36 = 0;
        v37 = v35;
        do {
            v38 = local_98 + v36;
            *(uint64_u *)(v38 + 56) = 0;
            v39 = (void *)(v38 + 48);
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_140324820(v40) /* likely */;
                *(uint64_u *)v39 = 0;
            }
            v36 = v36 + 72;
            v37 = v37 - 1;
        } while (v37 != 0);
    }
    *(uint64_u *)local_90 = 0;
    v41 = local_98;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
        local_98 = 0;
    }
    v42 = (struct s_140bd8f80_37 *)local_60;
    if (v42 != NULL) {
        v43 = *(uint32_u *)&g_1424f2068;
        if (v43 >= 1) {
            v44 = *(ptr_u *)&g_1424f2060;
            v45 = 0;
            v46 = 0;
            v47 = *(uint64_u *)v44 != (uint64_t)v42;
            v48 = 0;
            v49 = v43;
            do {
                v50 = v45 + 1;
                v46 = v46 + 1;
                if (v46 < v43) {
                    while (v47 == (*(uint64_u *)(v44 + (v46 << 3)) != (uint64_t)v42)) {
                        v50 = v50 + 1;
                        v46 = v46 + 1;
                        if (v46 >= v43) break;
                    }
                }
                v51 = v50 - v45;
                if (v47 == 0) goto continue_b43;
                if (v48 != v45) {
                    memmove(v44 + ((int64_t)v48 << 3), v44 + ((int64_t)v45 << 3), (int64_t)v51 << 3) /* likely */;
                    v49 = v43;
                    v44 = *(ptr_u *)&g_1424f2060;
                    v42 = (struct s_140bd8f80_37 *)local_60;
                }
                v48 = v48 + v51;
            continue_b43:
                v45 = v50;
                v47 = v47 ^ 1;
            } while (v45 < v49);
            *(uint32_u *)&g_1424f2068 = v48;
        }
        if (v42 != NULL) {
            v42->f0x8_64 = 0;
            v52 = v42->f0x0_64;
            if (v52 != 0) {
                sub_140324820(v52) /* likely */;
                v42->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        local_60 = 0;
    }
    shadow_3 = 0;
    local_70 = shadow_3;
    local_78 = 0;
    v53 = *(uint32_u *)local_80;
    if (v53 >= 1) {
        v54 = 0;
        v55 = v53;
        do {
            v56 = local_88 + v54;
            *(uint64_u *)(v56 + 56) = 0;
            v57 = (void *)(v56 + 48);
            v58 = *(uint64_u *)v57;
            if (v58 != 0) {
                sub_140324820(v58) /* likely */;
                *(uint64_u *)v57 = 0;
            }
            v54 = v54 + 72;
            v55 = v55 - 1;
        } while (v55 != 0);
    }
    *(uint64_u *)local_80 = 0;
    v59 = local_88;
    if (v59 != 0) {
        sub_140324820(v59) /* likely */;
    }
    return;
}
