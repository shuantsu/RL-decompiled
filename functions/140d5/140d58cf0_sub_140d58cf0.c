/* sub_140d58cf0 @ 0x140d58cf0
 * 1121 bytes, 53 blocks, 296 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d58d69 (indirect)
 *   0x140d58db1 (indirect)
 *   0x140d58dfe (indirect)
 *   0x140d58e29 (indirect)
 *   0x140d58e9b sub_14038f5c0
 *   0x140d58ee2 sub_1402d7bd0
 *   0x140d58f0d sub_140324c10
 *   0x140d58f49 sub_1402d7bd0
 *   0x140d58f69 sub_140324c10
 *   0x140d58fb6 sub_140d6e7a0
 *   0x140d59048 memmove (import)
 *   0x140d59082 sub_140324820
 *   0x140d59092 sub_1417096b8
 *   0x140d590c7 sub_140324820
 *   0x140d590e2 sub_140324820
 *   0x140d590ef __security_check_cookie
 * structure: 26 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140d58cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d58cf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58cf0_1) == 48, "");

struct s_140d58cf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d58cf0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58cf0_32) == 12, "");

struct s_140d58cf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58cf0_33) == 20, "");

struct s_140d58cf0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d58cf0_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58cf0_34) == 16, "");

struct s_140d58cf0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140d58cf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58cf0_35) == 16, "");

struct s_140d58cf0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58cf0_36) == 20, "");

struct s_140d6e7a0_2; /* likely: accessed elsewhere (types.h) */

struct s_140d6e7a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d58cf0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58cf0_37) == 16, "");

// 0x140d58cf0 sub_140d58cf0 (1121 bytes)
// likely: that there is no result (heuristic)
void sub_140d58cf0(uint64_t a1, struct s_140d58cf0_1 *a2, uint64_t a3)
{
    void *v1, *v4, *v7, *v9, *v10, *v13, *v19, *v24, *v35;
    uint64_t v2, v3, v5, v6, v8, v16, v17, v25, v29, v30, v31, v32, v43, v44, v45;
    struct s_140d58cf0_32 *v11;
    struct s_140d58cf0_33 *v12;
    struct s_140d58cf0_34 *v14;
    uint32_t v15, v38;
    struct s_140d58cf0_36 *v18;
    struct s_140d58cf0_35 *v20;
    int32_t v21, v22, v23, v26, v27, v28, v34, v36, v39, v40, v41, v42;
    struct s_140d58cf0_37 *v33;
    int64_t v37;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint64_t local_58;

    local_b0 = a3;
    local_b8 = a1;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_98 = 0;
    local_88 = 0;
    local_78 = 0;
    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_c0 = v3 != 0 ? v3 : (uint64_t)&local_98;
    local_110 = 0;
    local_108 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_110) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_118 = v6 != 0 ? v6 : (uint64_t)&local_110;
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_100) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_d0 = 0;
    local_c8 = 0;
    local_e0 = local_100;
    local_d8 = local_f8;
    v11 = (struct s_140d58cf0_32 *)local_e8;
    if (v11 != NULL) {
        v12 = (struct s_140d58cf0_33 *)v11->f0x0_64;
        v13 = (void *)v12 + (int64_t)(int32_t)v11->f0x8_32 * 24;
        v14 = NULL;
        while (v12 != v13) {
            v15 = v12->f0x10_32;
            v16 = v12->f0x8_64;
            v17 = v12->f0x0_64;
            if (v17 == 0 || v16 == 0) goto continue_b23;
            if (v14 != NULL) {
                v18 = (struct s_140d58cf0_36 *)v14->f0x0_64;
                v19 = (void *)v18 + (int64_t)(int32_t)v14->f0x8_32 * 24;
                while (v18 != v19) {
                    if (v18->f0x0_64 == v17 && v18->f0x8_64 == v16) {
                        v18->f0x10_32 = v15 != 0;
                        goto L_b22;
                    }
                    v18 = (void *)v18 + 24;
                }
            } else {
                v20 = (struct s_140d58cf0_35 *)sub_14038f5c0(16) /* likely */;
                local_a8 = (uint64_t)v20;
                if (v20 != NULL) {
                    *(uint128_u *)v20 = 0;
                    v20->f0x0_64 = 0;
                    v20->f0x8_64 = (uint64_t)v14;
                }
                local_c8 = (uint64_t)v20;
                local_d0 = local_d0 + 1;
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
                *(uint64_u *)(v24 + ((int64_t)v21 << 3)) = local_c8;
                v14 = (struct s_140d58cf0_34 *)local_c8;
            }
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
        L_b22:
            v14 = (struct s_140d58cf0_34 *)local_c8;
        continue_b23:
            v12 = (void *)v12 + 24;
        }
    }
    v32 = sub_140d6e7a0(local_b8, local_c0, local_118, &local_e0);
    *(uint32_u *)local_b0 = v32;
    v33 = (struct s_140d58cf0_37 *)local_e8;
    if (v33 != NULL) {
        v34 = *(uint32_u *)&g_1424f2068;
        if (v34 >= 1) {
            v35 = *(ptr_u *)&g_1424f2060;
            v36 = 0;
            v37 = 0;
            v38 = *(uint64_u *)v35 != (uint64_t)v33;
            v39 = 0;
            v40 = v34;
            do {
                v41 = v36 + 1;
                v37 = v37 + 1;
                if (v37 < v34) {
                    while (v38 == (*(uint64_u *)(v35 + (v37 << 3)) != (uint64_t)v33)) {
                        v41 = v41 + 1;
                        v37 = v37 + 1;
                        if (v37 >= v34) break;
                    }
                }
                v42 = v41 - v36;
                if (v38 == 0) goto continue_b35;
                if (v39 != v36) {
                    memmove(v35 + ((int64_t)v39 << 3), v35 + ((int64_t)v36 << 3), (int64_t)v42 << 3) /* likely */;
                    v40 = v34;
                    v35 = *(ptr_u *)&g_1424f2060;
                    v33 = (struct s_140d58cf0_37 *)local_e8;
                }
                v39 = v39 + v42;
            continue_b35:
                v36 = v41;
                v38 = v38 ^ 1;
            } while (v36 < v40);
            *(uint32_u *)&g_1424f2068 = v39;
        }
        if (v33 != NULL) {
            v33->f0x8_64 = 0;
            v43 = v33->f0x0_64;
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
                v33->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        local_e8 = 0;
    }
    local_118 = 0;
    local_f8 = local_118;
    local_100 = 0;
    local_108 = 0;
    v44 = local_110;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
        local_110 = 0;
    }
    *(uint64_u *)&local_68[8] = 0;
    v45 = *(uint64_u *)local_68;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
    }
    return;
}
