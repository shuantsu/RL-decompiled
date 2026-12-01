/* sub_140e7a7a0 @ 0x140e7a7a0
 * 1058 bytes, 51 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7a7ed (indirect)
 *   0x140e7a811 (indirect)
 *   0x140e7a839 (indirect)
 *   0x140e7a85d (indirect)
 *   0x140e7a89a (indirect)
 *   0x140e7a8c5 (indirect)
 *   0x140e7a93b sub_14038f5c0
 *   0x140e7a982 sub_1402d7bd0
 *   0x140e7a9ad sub_140324c10
 *   0x140e7a9e9 sub_1402d7bd0
 *   0x140e7aa09 sub_140324c10
 *   0x140e7aa62 sub_140f1ea20
 *   0x140e7aae8 memmove (import)
 *   0x140e7ab21 sub_140324820
 *   0x140e7ab31 sub_1417096b8
 *   0x140e7ab5f sub_140324820
 * structure: 25 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140e7a7a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7a7a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a7a0_1) == 48, "");

struct s_140e7a7a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e7a7a0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a7a0_32) == 12, "");

struct s_140e7a7a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a7a0_33) == 20, "");

struct s_140e7a7a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e7a7a0_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a7a0_34) == 16, "");

struct s_140e7a7a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140e7a7a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a7a0_35) == 16, "");

struct s_140e7a7a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a7a0_36) == 20, "");

struct s_140f1ea20_0; /* likely: accessed elsewhere (types.h) */

struct s_140e7a7a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a7a0_37) == 16, "");

// 0x140e7a7a0 sub_140e7a7a0 (1058 bytes)
// likely: that there is no result (heuristic)
void sub_140e7a7a0(uint64_t a1, struct s_140e7a7a0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v12, *v15, *v21, *v26, *v36;
    uint64_t v2, v4, v6, v8, v10, v18, v19, v27, v31, v32, v33, v44, v45;
    struct s_140e7a7a0_32 *v13;
    struct s_140e7a7a0_33 *v14;
    struct s_140e7a7a0_34 *v16;
    uint32_t v17, v39;
    struct s_140e7a7a0_36 *v20;
    struct s_140e7a7a0_35 *v22;
    int32_t v23, v24, v25, v28, v29, v30, v35, v37, v40, v41, v42, v43;
    struct s_140e7a7a0_37 *v34;
    int64_t v38;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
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
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_90 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_90) /* likely */;
    local_88 = 0;
    local_80 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    shadow_1 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_1 = shadow_1 != 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_48 = 0;
    local_40 = 0;
    local_58 = local_78;
    local_50 = local_70;
    v13 = (struct s_140e7a7a0_32 *)local_60;
    if (v13 != NULL) {
        v14 = (struct s_140e7a7a0_33 *)v13->f0x0_64;
        v15 = (void *)v14 + (int64_t)(int32_t)v13->f0x8_32 * 24;
        v16 = NULL;
        while (v14 != v15) {
            v17 = v14->f0x10_32;
            v18 = v14->f0x8_64;
            v19 = v14->f0x0_64;
            if (v19 == 0 || v18 == 0) goto continue_b23;
            if (v16 != NULL) {
                v20 = (struct s_140e7a7a0_36 *)v16->f0x0_64;
                v21 = (void *)v20 + (int64_t)(int32_t)v16->f0x8_32 * 24;
                while (v20 != v21) {
                    if (v20->f0x0_64 == v19 && v20->f0x8_64 == v18) {
                        v20->f0x10_32 = v17 != 0;
                        goto L_b22;
                    }
                    v20 = (void *)v20 + 24;
                }
            } else {
                v22 = (struct s_140e7a7a0_35 *)sub_14038f5c0(16) /* likely */;
                local_98 = (uint64_t)v22;
                if (v22 != NULL) {
                    *(uint128_u *)v22 = 0;
                    v22->f0x0_64 = 0;
                    v22->f0x8_64 = (uint64_t)v16;
                }
                local_40 = (uint64_t)v22;
                local_48 = local_48 + 1;
                v23 = *(uint32_u *)&g_1424f2068;
                v24 = v23 + 1;
                *(uint32_u *)&g_1424f2068 = v24;
                v25 = *(uint32_u *)&g_1424f206c;
                if (v24 <= v25) {
                    v26 = *(ptr_u *)&g_1424f2060;
                } else {
                    v27 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 8);
                    *(uint32_u *)&g_1424f206c = v27;
                    v26 = *(ptr_u *)&g_1424f2060;
                    if (v26 != NULL || (int32_t)v27 >= 1) {
                        v26 = (void *)sub_140324c10(v26, (uint32_t)(v27 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v26;
                    }
                }
                *(uint64_u *)(v26 + ((int64_t)v23 << 3)) = local_40;
                v16 = (struct s_140e7a7a0_34 *)local_40;
            }
            v28 = v16->f0x8_32;
            v29 = v28 + 1;
            v16->f0x8_32 = v29;
            v30 = v16->f0xc_32;
            if (v29 > v30) {
                v31 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 24);
                v16->f0xc_32 = v31;
                v32 = v16->f0x0_64;
                if (v32 != 0 || (int32_t)v31 >= 1) {
                    v16->f0x0_64 = sub_140324c10(v32, (uint32_t)(v31 * 3) << 3, 8) /* likely */;
                }
            }
            v33 = v16->f0x0_64 + (int64_t)v28 * 24;
            *(uint64_u *)v33 = v19;
            *(uint64_u *)(v33 + 8) = v18;
            *(uint32_u *)(v33 + 16) = v17 != 0;
        L_b22:
            v16 = (struct s_140e7a7a0_34 *)local_40;
        continue_b23:
            v14 = (void *)v14 + 24;
        }
    }
    sub_140f1ea20(shadow_0, shadow_3, local_90, &local_88, shadow_1, &local_58);
    v34 = (struct s_140e7a7a0_37 *)local_60;
    if (v34 != NULL) {
        v35 = *(uint32_u *)&g_1424f2068;
        if (v35 >= 1) {
            v36 = *(ptr_u *)&g_1424f2060;
            v37 = 0;
            v38 = 0;
            v39 = *(uint64_u *)v36 != (uint64_t)v34;
            v40 = 0;
            v41 = v35;
            do {
                v42 = v37 + 1;
                v38 = v38 + 1;
                if (v38 < v35) {
                    while (v39 == (*(uint64_u *)(v36 + (v38 << 3)) != (uint64_t)v34)) {
                        v42 = v42 + 1;
                        v38 = v38 + 1;
                        if (v38 >= v35) break;
                    }
                }
                v43 = v42 - v37;
                if (v39 == 0) goto continue_b35;
                if (v40 != v37) {
                    memmove(v36 + ((int64_t)v40 << 3), v36 + ((int64_t)v37 << 3), (int64_t)v43 << 3) /* likely */;
                    v41 = v35;
                    v36 = *(ptr_u *)&g_1424f2060;
                    v34 = (struct s_140e7a7a0_37 *)local_60;
                }
                v40 = v40 + v43;
            continue_b35:
                v37 = v42;
                v39 = v39 ^ 1;
            } while (v37 < v41);
            *(uint32_u *)&g_1424f2068 = v40;
        }
        if (v34 != NULL) {
            v34->f0x8_64 = 0;
            v44 = v34->f0x0_64;
            if (v44 != 0) {
                sub_140324820(v44) /* likely */;
                v34->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        local_60 = 0;
    }
    local_98 = 0;
    local_70 = local_98;
    local_78 = 0;
    local_80 = 0;
    v45 = local_88;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
    }
    return;
}
