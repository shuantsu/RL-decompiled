/* sub_140d0d6b0 @ 0x140d0d6b0
 * 1055 bytes, 55 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0d708 (indirect)
 *   0x140d0d742 (indirect)
 *   0x140d0d772 (indirect)
 *   0x140d0d79d (indirect)
 *   0x140d0d81b sub_14038f5c0
 *   0x140d0d862 sub_1402d7bd0
 *   0x140d0d88d sub_140324c10
 *   0x140d0d8c9 sub_1402d7bd0
 *   0x140d0d8e9 sub_140324c10
 *   0x140d0d935 (indirect)
 *   0x140d0d9b8 memmove (import)
 *   0x140d0d9f1 sub_140324820
 *   0x140d0da01 sub_1417096b8
 *   0x140d0da47 sub_140324820
 *   0x140d0da6c sub_140324820
 * structure: 28 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140d0d6b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0d6b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0d6b0_1) == 48, "");

struct s_140d0d6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0d6b0_32) == 768, "");

struct s_140d0d6b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d0d6b0_34 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0d6b0_33) == 12, "");

struct s_140d0d6b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0d6b0_34) == 20, "");

struct s_140d0d6b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d0d6b0_37 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0d6b0_35) == 16, "");

struct s_140d0d6b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140d0d6b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0d6b0_36) == 16, "");

struct s_140d0d6b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0d6b0_37) == 20, "");

struct s_140d0d6b0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0d6b0_38) == 16, "");

// 0x140d0d6b0 sub_140d0d6b0 (1055 bytes)
// likely: that there is no result (heuristic)
void sub_140d0d6b0(void *a1, struct s_140d0d6b0_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v9, *v12, *v18, *v23, *v33, *v46;
    uint64_t v2, v3, v5, v7, v15, v16, v24, v28, v29, v30, v41, v43, v44, v45, v47, v48;
    struct s_140d0d6b0_33 *v10;
    struct s_140d0d6b0_34 *v11;
    struct s_140d0d6b0_35 *v13;
    uint32_t v14, v36;
    struct s_140d0d6b0_37 *v17;
    struct s_140d0d6b0_36 *v19;
    int32_t v20, v21, v22, v25, v26, v27, v32, v34, v37, v38, v39, v40, v42;
    struct s_140d0d6b0_38 *v31;
    int64_t v35;
    uint64_t local_98;
    uint64_t local_90;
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

    shadow_0 = (uint64_t)a1;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    shadow_3 = v3 != 0 ? v3 : (uint64_t)&local_88;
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
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_98 = *(uint64_u *)(*(uint64_u *)a1 + 760);
    local_48 = 0;
    local_40 = 0;
    local_58 = local_78;
    local_50 = local_70;
    v10 = (struct s_140d0d6b0_33 *)local_60;
    if (v10 != NULL) {
        v11 = (struct s_140d0d6b0_34 *)v10->f0x0_64;
        v12 = (void *)v11 + (int64_t)(int32_t)v10->f0x8_32 * 24;
        v13 = NULL;
        while (v11 != v12) {
            v14 = v11->f0x10_32;
            v15 = v11->f0x8_64;
            v16 = v11->f0x0_64;
            if (v16 == 0 || v15 == 0) goto continue_b23;
            if (v13 != NULL) {
                v17 = (struct s_140d0d6b0_37 *)v13->f0x0_64;
                v18 = (void *)v17 + (int64_t)(int32_t)v13->f0x8_32 * 24;
                while (v17 != v18) {
                    if (v17->f0x0_64 == v16 && v17->f0x8_64 == v15) {
                        v17->f0x10_32 = v14 != 0;
                        goto L_b22;
                    }
                    v17 = (void *)v17 + 24;
                }
            } else {
                v19 = (struct s_140d0d6b0_36 *)sub_14038f5c0(16) /* likely */;
                local_90 = (uint64_t)v19;
                if (v19 != NULL) {
                    *(uint128_u *)v19 = 0;
                    v19->f0x0_64 = 0;
                    v19->f0x8_64 = (uint64_t)v13;
                }
                local_40 = (uint64_t)v19;
                local_48 = local_48 + 1;
                v20 = *(uint32_u *)&g_1424f2068;
                v21 = v20 + 1;
                *(uint32_u *)&g_1424f2068 = v21;
                v22 = *(uint32_u *)&g_1424f206c;
                if (v21 <= v22) {
                    v23 = *(ptr_u *)&g_1424f2060;
                } else {
                    v24 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 8);
                    *(uint32_u *)&g_1424f206c = v24;
                    v23 = *(ptr_u *)&g_1424f2060;
                    if (v23 != NULL || (int32_t)v24 >= 1) {
                        v23 = (void *)sub_140324c10(v23, (uint32_t)(v24 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v23;
                    }
                }
                *(uint64_u *)(v23 + ((int64_t)v20 << 3)) = local_40;
                v13 = (struct s_140d0d6b0_35 *)local_40;
            }
            v25 = v13->f0x8_32;
            v26 = v25 + 1;
            v13->f0x8_32 = v26;
            v27 = v13->f0xc_32;
            if (v26 > v27) {
                v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 24);
                v13->f0xc_32 = v28;
                v29 = v13->f0x0_64;
                if (v29 != 0 || (int32_t)v28 >= 1) {
                    v13->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 * 3) << 3, 8) /* likely */;
                }
            }
            v30 = v13->f0x0_64 + (int64_t)v25 * 24;
            *(uint64_u *)v30 = v16;
            *(uint64_u *)(v30 + 8) = v15;
            *(uint32_u *)(v30 + 16) = v14 != 0;
        L_b22:
            v13 = (struct s_140d0d6b0_35 *)local_40;
        continue_b23:
            v11 = (void *)v11 + 24;
        }
    }
    ((fn_t)local_98)(shadow_0, shadow_3, shadow_1, &local_58) /* likely */;
    v31 = (struct s_140d0d6b0_38 *)local_60;
    if (v31 != NULL) {
        v32 = *(uint32_u *)&g_1424f2068;
        if (v32 >= 1) {
            v33 = *(ptr_u *)&g_1424f2060;
            v34 = 0;
            v35 = 0;
            v36 = *(uint64_u *)v33 != (uint64_t)v31;
            v37 = 0;
            v38 = v32;
            do {
                v39 = v34 + 1;
                v35 = v35 + 1;
                if (v35 < v32) {
                    while (v36 == (*(uint64_u *)(v33 + (v35 << 3)) != (uint64_t)v31)) {
                        v39 = v39 + 1;
                        v35 = v35 + 1;
                        if (v35 >= v32) break;
                    }
                }
                v40 = v39 - v34;
                if (v36 == 0) goto continue_b34;
                if (v37 != v34) {
                    memmove(v33 + ((int64_t)v37 << 3), v33 + ((int64_t)v34 << 3), (int64_t)v40 << 3) /* likely */;
                    v38 = v32;
                    v33 = *(ptr_u *)&g_1424f2060;
                    v31 = (struct s_140d0d6b0_38 *)local_60;
                }
                v37 = v37 + v40;
            continue_b34:
                v34 = v39;
                v36 = v36 ^ 1;
            } while (v34 < v38);
            *(uint32_u *)&g_1424f2068 = v37;
        }
        if (v31 != NULL) {
            v31->f0x8_64 = 0;
            v41 = v31->f0x0_64;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
                v31->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        local_60 = 0;
    }
    shadow_0 = 0;
    local_70 = shadow_0;
    local_78 = 0;
    v42 = *(uint32_u *)local_80;
    if (v42 >= 1) {
        v43 = 0;
        v44 = v42;
        do {
            v45 = local_88 + v43;
            *(uint64_u *)(v45 + 56) = 0;
            v46 = (void *)(v45 + 48);
            v47 = *(uint64_u *)v46;
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
                *(uint64_u *)v46 = 0;
            }
            v43 = v43 + 72;
            v44 = v44 - 1;
        } while (v44 != 0);
    }
    *(uint64_u *)local_80 = 0;
    v48 = local_88;
    if (v48 != 0) {
        sub_140324820(v48) /* likely */;
    }
    return;
}
