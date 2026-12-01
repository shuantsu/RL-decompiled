/* sub_1409df680 @ 0x1409df680
 * 967 bytes, 54 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409df6bb (indirect)
 *   0x1409df6d7 sub_1409d2fd0
 *   0x1409df709 sub_1402d7bd0
 *   0x1409df730 sub_140324c10
 *   0x1409df7da sub_1409d2fd0
 *   0x1409df80f (indirect)
 *   0x1409df852 (indirect)
 *   0x1409df901 sub_1403ab3f0
 *   0x1409df924 sub_1403ab3f0
 *   0x1409df93e sub_1403c4d50
 *   0x1409df966 sub_1403963c0
 *   0x1409df97d sub_140324820
 *   0x1409df997 sub_140324820
 *   0x1409df9b1 sub_140324820
 *   0x1409df9c9 sub_1402e5da0
 *   0x1409df9de (indirect)
 *   0x1409df9ef sub_1403ab3f0
 *   0x1409dfa13 sub_1403963c0
 *   0x1409dfa26 sub_140324820
 * structure: 31 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d075e0 u"Failed to register data store (%s) '%s': existing data store..."
 *   0x141d07690 u"Failed to register data store '%s': doesn't have a valid tag"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1409df680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409d2d00_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1409df680_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409df680_1) == 8, "");

struct s_1409df680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[36];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409df680_0) == 192, "");

struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409df680_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409df680_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409df680 sub_1409df680 (967 bytes)
// likely: the result (heuristic)
int32_t sub_1409df680(struct s_1409df680_0 *a1, struct s_1409df680_1 *a2, uint64_t a3)
{
    bool v1;
    uint32_t v2;
    int32_t v3, v4, v5, v6, v18, v22, v25, v28, v30, v32;
    uint64_t v7, v8, v9, v10, v11, v12, v14, v15, v17, v19, v21, v27, v33, v34, v35, v37, v38, v39, v40;
    void *v13, *v16, *v20, *v23, *v24, *v29;
    struct s_1403ab3f0_0 *v26;
    struct s_1402e5da0_0 *v31;
    struct s_1409df680_32 *v36;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    if (a2 == NULL) {
        return 0;
    }
    VCALL(a2, 82)(a2, &local_78) /* likely */;
    shadow_3 = 0xffffffff;
    v1 = a3 == 0;
    if (!v1) {
        v2 = (uint32_t)sub_1409d2fd0(a1, a3);
        shadow_3 = v2;
        if (v2 != -1) {
            v3 = v2;
        } else {
            v4 = a1->f0xb8_32;
            shadow_3 = v4;
            v5 = v4 + 1;
            a1->f0xb8_32 = v5;
            v6 = a1->f0xbc_32;
            if (v5 > v6) {
                v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 24);
                a1->f0xbc_32 = v7;
                v8 = a1->f0xb0_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    a1->f0xb0_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 3, 8) /* likely */;
                }
            }
            v9 = a1->f0xb0_64 + (int64_t)v4 * 24;
            *(uint128_u *)v9 = 0;
            *(uint64_u *)(v9 + 16) = 0;
            v3 = v4;
        }
        v10 = a1->f0xb0_64 + (int64_t)v3 * 24;
        v11 = *(uint64_u *)(v10 + 8);
        v12 = v11 + ((int64_t)*(int32_u *)(v10 + 16) << 3);
        if (v11 >= v12) {
            *(uint64_u *)v10 = a3;
        } else {
            v13 = (void *)v11;
            while (*(uint64_u *)v13 != (uint64_t)a2) {
                v13 = v13 + 8;
                if ((uint64_t)v13 >= v12) {
                    *(uint64_u *)v10 = a3;
                    goto L_b13;
                }
            }
            *(uint64_u *)v10 = a3;
            if ((uint32_t)(((uint64_t)v13 - v11) >> 3) != -1) {
                return 1;
            }
        }
    }
L_b13:
    v14 = a1->f0x80_64;
    v15 = v14 + ((int64_t)(int32_t)a1->f0x88_32 << 3);
    v16 = (void *)v14;
    while ((uint64_t)v16 < v15) {
        if (*(uint64_u *)v16 == (uint64_t)a2) {
            if ((uint32_t)(((uint64_t)v16 - v14) >> 3) == -1) break;
            return 1;
        }
        v16 = v16 + 8;
    }
    v17 = local_78;
    if (v17 != 0) {
        if (!v1) {
            v18 = (uint32_t)sub_1409d2fd0(a1, a3);
            if (v18 != -1) {
                v19 = a1->f0xb0_64 + (int64_t)v18 * 24;
                v20 = (void *)(v19 + 16);
                if (*(int32_u *)v20 >= 1) {
                    v21 = 0;
                    v22 = 0;
                    for (;;) {
                        v23 = (void *)(v19 + 8);
                        v24 = *(ptr_u *)(v21 + *(uint64_u *)v23);
                        if (*(uint64_u *)VCALL(v24, 82)(v24, &local_70) /* likely */ == v17) break;
                        v25 = v22 + 1;
                        if (v25 >= *(int32_u *)v20) goto L_b25;
                        v21 = v21 + 8;
                        v22 = v25;
                    }
                    v26 = *(ptr_u *)(*(uint64_u *)v23 + ((int64_t)v22 << 3));
                    if (v26 != NULL) goto L_b39;
                }
            }
        }
    L_b25:
        if ((int32_t)a1->f0x88_32 >= 1) {
            v27 = 0;
            v28 = 0;
            do {
                v29 = *(ptr_u *)(v27 + a1->f0x80_64);
                if (*(uint64_u *)VCALL(v29, 82)(v29, &local_70) /* likely */ == v17) {
                    v26 = *(ptr_u *)(a1->f0x80_64 + ((int64_t)v28 << 3));
                    if (v26 == NULL) break;
                    goto L_b39;
                }
                v30 = v28 + 1;
                v27 = v27 + 8;
                v28 = v30;
            } while (v28 < (int32_t)a1->f0x88_32);
        }
        if (v1) {
            v31 = (void *)a1 + 128;
        } else {
            v32 = shadow_3;
            if (v32 == -1) {
                v31 = (void *)a1 + 128;
            } else {
                v31 = (struct s_1402e5da0_0 *)(a1->f0xb0_64 + (((int64_t)v32 * 3 + 1) << 3));
            }
        }
        sub_1402e5da0(v31, &shadow_1);
        VCALL(a2, 80)(a2, a3) /* likely */;
        return 1;
    }
    sub_1403ab3f0(a2, &local_60, 0);
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to register data store '%s': doesn't have a valid tag", *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_58 = 0;
    v33 = local_60;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    return 0;
L_b39:
    sub_1403ab3f0(v26, &local_60, 0);
    v34 = *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0;
    sub_1403ab3f0(a2, &local_70, 0);
    v35 = *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0;
    v36 = (struct s_1409df680_32 *)sub_1403c4d50(&local_78, &local_50);
    if (v36->f0x8_32 == 0) {
        v37 = (uint64_t)&g_141a682c0;
    } else {
        v37 = v36->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to register data store (%s) '%s': existing data store with identical tag '%s'", v37, v35, v34) /* likely */;
    local_48 = 0;
    v38 = local_50;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
        local_50 = 0;
    }
    *(uint64_u *)local_68 = 0;
    v39 = local_70;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
        local_70 = 0;
    }
    *(uint64_u *)local_58 = 0;
    v40 = local_60;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
    }
    return 0;
}
