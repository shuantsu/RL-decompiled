/* sub_140bce1e0 @ 0x140bce1e0
 * 1082 bytes, 54 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bce233 (indirect)
 *   0x140bce257 (indirect)
 *   0x140bce287 (indirect)
 *   0x140bce2b6 (indirect)
 *   0x140bce2f7 (indirect)
 *   0x140bce36b sub_14038f5c0
 *   0x140bce3b2 sub_1402d7bd0
 *   0x140bce3dd sub_140324c10
 *   0x140bce419 sub_1402d7bd0
 *   0x140bce439 sub_140324c10
 *   0x140bce48d sub_140c38300
 *   0x140bce4a4 sub_140324820
 *   0x140bce538 memmove (import)
 *   0x140bce575 sub_140324820
 *   0x140bce585 sub_1417096b8
 *   0x140bce5b3 sub_140324820
 * structure: 26 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140bce1e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bce1e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bce1e0_1) == 48, "");

struct s_140bce1e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bce1e0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bce1e0_32) == 12, "");

struct s_140bce1e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bce1e0_33) == 20, "");

struct s_140bce1e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bce1e0_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bce1e0_34) == 16, "");

struct s_140bce1e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140bce1e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bce1e0_35) == 16, "");

struct s_140bce1e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bce1e0_36) == 20, "");

struct s_140c38300_0; /* likely: accessed elsewhere (types.h) */

struct s_140bce1e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bce1e0_37) == 16, "");

// 0x140bce1e0 sub_140bce1e0 (1082 bytes)
// likely: that there is no result (heuristic)
void sub_140bce1e0(uint64_t a1, struct s_140bce1e0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v10, *v11, *v14, *v20, *v25, *v36;
    uint64_t v2, v4, v6, v8, v9, v17, v18, v26, v30, v31, v32, v33, v44, v45;
    struct s_140bce1e0_32 *v12;
    struct s_140bce1e0_33 *v13;
    struct s_140bce1e0_34 *v15;
    uint32_t v16, v39;
    struct s_140bce1e0_36 *v19;
    struct s_140bce1e0_35 *v21;
    int32_t v22, v23, v24, v27, v28, v29, v35, v37, v40, v41, v42, v43;
    struct s_140bce1e0_37 *v34;
    int64_t v38;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    local_90 = 0;
    local_88 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_90) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_80) /* likely */;
    local_a0 = 0;
    local_98 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_a0) /* likely */;
    v9 = *(uint64_u *)&g_1423b0dd0;
    shadow_3 = v9 != 0 ? v9 : (uint64_t)&local_a0;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_50 = 0;
    local_48 = 0;
    local_60 = local_80;
    local_58 = local_78;
    v12 = (struct s_140bce1e0_32 *)local_68;
    if (v12 != NULL) {
        v13 = (struct s_140bce1e0_33 *)v12->f0x0_64;
        v14 = (void *)v13 + (int64_t)(int32_t)v12->f0x8_32 * 24;
        v15 = NULL;
        while (v13 != v14) {
            v16 = v13->f0x10_32;
            v17 = v13->f0x8_64;
            v18 = v13->f0x0_64;
            if (v18 == 0 || v17 == 0) goto continue_b23;
            if (v15 != NULL) {
                v19 = (struct s_140bce1e0_36 *)v15->f0x0_64;
                v20 = (void *)v19 + (int64_t)(int32_t)v15->f0x8_32 * 24;
                while (v19 != v20) {
                    if (v19->f0x0_64 == v18 && v19->f0x8_64 == v17) {
                        v19->f0x10_32 = v16 != 0;
                        goto L_b22;
                    }
                    v19 = (void *)v19 + 24;
                }
            } else {
                v21 = (struct s_140bce1e0_35 *)sub_14038f5c0(16) /* likely */;
                local_a8 = (uint64_t)v21;
                if (v21 != NULL) {
                    *(uint128_u *)v21 = 0;
                    v21->f0x0_64 = 0;
                    v21->f0x8_64 = (uint64_t)v15;
                }
                local_48 = (uint64_t)v21;
                local_50 = local_50 + 1;
                v22 = *(uint32_u *)&g_1424f2068;
                v23 = v22 + 1;
                *(uint32_u *)&g_1424f2068 = v23;
                v24 = *(uint32_u *)&g_1424f206c;
                if (v23 <= v24) {
                    v25 = *(ptr_u *)&g_1424f2060;
                } else {
                    v26 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
                    *(uint32_u *)&g_1424f206c = v26;
                    v25 = *(ptr_u *)&g_1424f2060;
                    if (v25 != NULL || (int32_t)v26 >= 1) {
                        v25 = (void *)sub_140324c10(v25, (uint32_t)(v26 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v25;
                    }
                }
                *(uint64_u *)(v25 + ((int64_t)v22 << 3)) = local_48;
                v15 = (struct s_140bce1e0_34 *)local_48;
            }
            v27 = v15->f0x8_32;
            v28 = v27 + 1;
            v15->f0x8_32 = v28;
            v29 = v15->f0xc_32;
            if (v28 > v29) {
                v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 24);
                v15->f0xc_32 = v30;
                v31 = v15->f0x0_64;
                if (v31 != 0 || (int32_t)v30 >= 1) {
                    v15->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 * 3) << 3, 8) /* likely */;
                }
            }
            v32 = v15->f0x0_64 + (int64_t)v27 * 24;
            *(uint64_u *)v32 = v18;
            *(uint64_u *)(v32 + 8) = v17;
            *(uint32_u *)(v32 + 16) = v16 != 0;
        L_b22:
            v15 = (struct s_140bce1e0_34 *)local_48;
        continue_b23:
            v13 = (void *)v13 + 24;
        }
    }
    sub_140c38300(shadow_0, &local_90, shadow_1, &local_60, shadow_3);
    local_98 = 0;
    v33 = local_a0;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
        local_a0 = 0;
    }
    v34 = (struct s_140bce1e0_37 *)local_68;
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
                if (v39 == 0) goto continue_b37;
                if (v40 != v37) {
                    memmove(v36 + ((int64_t)v40 << 3), v36 + ((int64_t)v37 << 3), (int64_t)v43 << 3) /* likely */;
                    v41 = v35;
                    v36 = *(ptr_u *)&g_1424f2060;
                    v34 = (struct s_140bce1e0_37 *)local_68;
                }
                v40 = v40 + v43;
            continue_b37:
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
        local_68 = 0;
    }
    shadow_3 = 0;
    local_78 = shadow_3;
    local_80 = 0;
    local_88 = 0;
    v45 = local_90;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
    }
    return;
}
