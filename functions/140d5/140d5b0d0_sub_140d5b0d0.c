/* sub_140d5b0d0 @ 0x140d5b0d0
 * 1050 bytes, 57 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5b11e (indirect)
 *   0x140d5b149 (indirect)
 *   0x140d5b179 (indirect)
 *   0x140d5b1a4 (indirect)
 *   0x140d5b22b sub_14038f5c0
 *   0x140d5b272 sub_1402d7bd0
 *   0x140d5b29d sub_140324c10
 *   0x140d5b2d9 sub_1402d7bd0
 *   0x140d5b2f9 sub_140324c10
 *   0x140d5b343 (indirect)
 *   0x140d5b3d8 memmove (import)
 *   0x140d5b411 sub_140324820
 *   0x140d5b421 sub_1417096b8
 *   0x140d5b467 sub_140324820
 *   0x140d5b48c sub_140324820
 * structure: 28 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140d5b0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d5b0d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5b0d0_1) == 48, "");

struct s_140d5b0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5b0d0_32) == 632, "");

struct s_140d5b0d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d5b0d0_34 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5b0d0_33) == 12, "");

struct s_140d5b0d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5b0d0_34) == 20, "");

struct s_140d5b0d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d5b0d0_37 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5b0d0_35) == 16, "");

struct s_140d5b0d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140d5b0d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5b0d0_36) == 16, "");

struct s_140d5b0d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5b0d0_37) == 20, "");

struct s_140d5b0d0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5b0d0_38) == 16, "");

// 0x140d5b0d0 sub_140d5b0d0 (1050 bytes)
// likely: that there is no result (heuristic)
void sub_140d5b0d0(void *a1, struct s_140d5b0d0_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v5, *v7, *v8, *v11, *v17, *v22, *v33, *v46;
    uint64_t v2, v4, v6, v14, v15, v23, v27, v28, v29, v30, v41, v43, v44, v45, v47, v48;
    struct s_140d5b0d0_33 *v9;
    struct s_140d5b0d0_34 *v10;
    struct s_140d5b0d0_35 *v12;
    uint32_t v13, v36;
    struct s_140d5b0d0_37 *v16;
    struct s_140d5b0d0_36 *v18;
    int32_t v19, v20, v21, v24, v25, v26, v32, v34, v37, v38, v39, v40, v42;
    struct s_140d5b0d0_38 *v31;
    int64_t v35;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_a0 = 0;
    *(uint64_u *)local_98 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_a0) /* likely */;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_90) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    shadow_3 = *(uint64_u *)(*(uint64_u *)a1 + 624);
    local_60 = 0;
    local_58 = 0;
    local_70 = local_90;
    local_68 = local_88;
    v9 = (struct s_140d5b0d0_33 *)local_78;
    if (v9 != NULL) {
        v10 = (struct s_140d5b0d0_34 *)v9->f0x0_64;
        v11 = (void *)v10 + (int64_t)(int32_t)v9->f0x8_32 * 24;
        v12 = NULL;
        while (v10 != v11) {
            v13 = v10->f0x10_32;
            v14 = v10->f0x8_64;
            v15 = v10->f0x0_64;
            if (v15 == 0 || v14 == 0) goto continue_b23;
            if (v12 != NULL) {
                v16 = (struct s_140d5b0d0_37 *)v12->f0x0_64;
                v17 = (void *)v16 + (int64_t)(int32_t)v12->f0x8_32 * 24;
                while (v16 != v17) {
                    if (v16->f0x0_64 == v15 && v16->f0x8_64 == v14) {
                        v16->f0x10_32 = v13 != 0;
                        goto L_b22;
                    }
                    v16 = (void *)v16 + 24;
                }
            } else {
                v18 = (struct s_140d5b0d0_36 *)sub_14038f5c0(16) /* likely */;
                local_a8 = (uint64_t)v18;
                if (v18 != NULL) {
                    *(uint128_u *)v18 = 0;
                    v18->f0x0_64 = 0;
                    v18->f0x8_64 = (uint64_t)v12;
                }
                local_58 = (uint64_t)v18;
                local_60 = local_60 + 1;
                v19 = *(uint32_u *)&g_1424f2068;
                v20 = v19 + 1;
                *(uint32_u *)&g_1424f2068 = v20;
                v21 = *(uint32_u *)&g_1424f206c;
                if (v20 <= v21) {
                    v22 = *(ptr_u *)&g_1424f2060;
                } else {
                    v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
                    *(uint32_u *)&g_1424f206c = v23;
                    v22 = *(ptr_u *)&g_1424f2060;
                    if (v22 != NULL || (int32_t)v23 >= 1) {
                        v22 = (void *)sub_140324c10(v22, (uint32_t)(v23 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v22;
                    }
                }
                *(uint64_u *)(v22 + ((int64_t)v19 << 3)) = local_58;
                v12 = (struct s_140d5b0d0_35 *)local_58;
            }
            v24 = v12->f0x8_32;
            v25 = v24 + 1;
            v12->f0x8_32 = v25;
            v26 = v12->f0xc_32;
            if (v25 > v26) {
                v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 24);
                v12->f0xc_32 = v27;
                v28 = v12->f0x0_64;
                if (v28 != 0 || (int32_t)v27 >= 1) {
                    v12->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 3, 8) /* likely */;
                }
            }
            v29 = v12->f0x0_64 + (int64_t)v24 * 24;
            *(uint64_u *)v29 = v15;
            *(uint64_u *)(v29 + 8) = v14;
            *(uint32_u *)(v29 + 16) = v13 != 0;
        L_b22:
            v12 = (struct s_140d5b0d0_35 *)local_58;
        continue_b23:
            v10 = (void *)v10 + 24;
        }
    }
    v30 = ((fn_t)shadow_3)(shadow_0, shadow_1, &local_a0, &local_70) /* likely */;
    *(uint32_u *)shadow_2 = v30;
    v31 = (struct s_140d5b0d0_38 *)local_78;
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
                if (v36 == 0) goto continue_b35;
                if (v37 != v34) {
                    memmove(v33 + ((int64_t)v37 << 3), v33 + ((int64_t)v34 << 3), (int64_t)v40 << 3) /* likely */;
                    v38 = v32;
                    v33 = *(ptr_u *)&g_1424f2060;
                    v31 = (struct s_140d5b0d0_38 *)local_78;
                }
                v37 = v37 + v40;
            continue_b35:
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
        local_78 = 0;
    }
    shadow_0 = 0;
    local_88 = shadow_0;
    local_90 = 0;
    v42 = *(uint32_u *)local_98;
    if (v42 >= 1) {
        v43 = 0;
        v44 = v42;
        do {
            v45 = local_a0 + v43;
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
    *(uint64_u *)local_98 = 0;
    v48 = local_a0;
    if (v48 != 0) {
        sub_140324820(v48) /* likely */;
    }
    return;
}
