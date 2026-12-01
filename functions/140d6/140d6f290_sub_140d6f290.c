/* sub_140d6f290 @ 0x140d6f290
 * 1013 bytes, 58 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3e10, unwind sub_1419f3e20, unwind sub_1419f3e40, unwind sub_1419f3e60, unwind sub_1419f3e90
 * calls:
 *   0x140d6f2ce sub_140d7da70
 *   0x140d6f3d0 sub_1402d7bd0
 *   0x140d6f3f0 sub_140324c10
 *   0x140d6f405 sub_140d14880
 *   0x140d6f422 sub_140d5d950
 *   0x140d6f525 memset (import)
 *   0x140d6f532 sub_140d16f70
 *   0x140d6f553 sub_1402d7bd0
 *   0x140d6f573 sub_140324c10
 *   0x140d6f595 memset (import)
 *   0x140d6f5a2 sub_140d16f70
 *   0x140d6f5b5 sub_140324820
 *   0x140d6f5cb sub_140324820
 *   0x140d6f5e1 sub_140324820
 *   0x140d6f5f7 sub_140324820
 *   0x140d6f604 sub_1402d35a0
 *   0x140d6f60d sub_1402d35a0
 *   0x140d6f61d sub_140324820
 *   0x140d6f62d sub_140324820
 *   0x140d6f653 __security_check_cookie
 * structure: 33 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14250f190 g_14250f190 read 8
 *   0x14250f1c8 g_14250f1c8 addr
 *   0x14250f1d0 g_14250f1d0 read 8
 *   0x14250f1d8 g_14250f1d8 read 8
 *   0x14250fa80 g_14250fa80 read 8
 *   0x14250fab8 g_14250fab8 addr
 *   0x14250fac0 g_14250fac0 read 8
 *   0x14250fac8 g_14250fac8 read 8
 * interface:
 *   signature: i8@rax sub_140d6f290(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6f290_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d6f290_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6f290_2) == 16, "");

struct s_140d6f290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6f290_0) == 297, "");

struct s_140d6f290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6f290_32) == 100, "");

struct s_140d14880_1; /* likely: accessed elsewhere (types.h) */

struct s_140d6f290_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6f290_33) == 100, "");

struct s_140d16f70_1; /* likely: accessed elsewhere (types.h) */

struct s_140d16f70_0; /* likely: accessed elsewhere (types.h) */

// 0x140d6f290 sub_140d6f290 (1013 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t sub_140d6f290(struct s_140d6f290_0 *a1, uint8_t a2, struct s_140d6f290_2 *a3, uint64_t a4)
{
    uint64_t v1, v4, v5, v16, v23, v27, v28, v39, v46, v48, v49, v50, v51, v52, v53;
    int32_t v2, v8, v12, v17, v19, v20, v21, v22, v24, v25, v31, v35, v40, v42, v43, v44, v45, v54;
    bool v3, v26;
    uint32_t v6, v10, v11, v15, v29, v33, v34, v38;
    void *v7, *v9, *v13, *v30, *v32, *v36, *v47;
    struct s_140d6f290_32 *v14;
    struct s_140d14880_1 *v18;
    struct s_140d6f290_33 *v37;
    struct s_140d16f70_1 *v41;
    uint64_t local_178;
    uint8_t local_168[48];
    uint64_t local_138;
    uint64_t local_120;
    uint8_t local_110[16];
    uint8_t local_100[64];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = a2;
    local_178 = (uint64_t)a1;
    sub_140d7da70(a3, 0);
    if (a1->f0x128_8 >= 2) {
        v2 = *(uint64_u *)&g_14250fac8;
        v3 = v2 == 0;
        if (!v3) {
            v4 = *(uint64_u *)&g_14250fac0;
            v5 = ((v4 == 0 ? (uint64_t)&g_14250fab8 : 0) | v4) + ((((int64_t)v2 - 1) & v1) << 2);
            v6 = *(uint32_u *)v5;
            if (v6 != -1) {
                v7 = *(ptr_u *)&g_14250fa80;
                v8 = v6;
                for (;;) {
                    v9 = v7 + (int64_t)v8 * 24;
                    v10 = a2;
                    if (*(uint32_u *)v9 == v10) break;
                    v11 = *(uint32_u *)(v9 + 16);
                    if (v11 == -1) goto L_b22;
                    v8 = v11;
                }
                if ((v9 == NULL ? 0 : (uint64_t)v9 + 8) != 0) {
                    if (!v3) {
                        v12 = *(uint32_u *)v5;
                        do {
                            v13 = v7 + (int64_t)v12 * 24;
                            if (*(uint32_u *)v13 != v10) goto continue_140d6f393;
                            if (v13 == NULL) break;
                            v14 = *(ptr_u *)(v13 + 8);
                            goto L_b13;
                        continue_140d6f393:
                            v15 = *(uint32_u *)(v13 + 16);
                            v12 = v15;
                        } while (v12 != -1);
                    }
                    v14 = NULL;
                L_b13:
                    if ((int32_t)v14->f0x60_32 >= 1) {
                        v16 = 0;
                        v17 = 0;
                        do {
                            v18 = *(ptr_u *)(v16 + v14->f0x58_64);
                            v19 = a3->f0x8_32;
                            v20 = v19 + 1;
                            a3->f0x8_32 = v20;
                            v21 = a3->f0xc_32;
                            if (v20 <= v21) goto continue_b19;
                            v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 280);
                            a3->f0xc_32 = v22;
                            v23 = a3->f0x0_64;
                            if (v23 != 0 || v22 >= 1) {
                                a3->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 * 280), 8) /* likely */;
                            }
                        continue_b19:
                            sub_140d14880((int64_t)v19 * 280 + a3->f0x0_64, v18);
                            v24 = v17 + 1;
                            v16 = v16 + 8;
                            v17 = v24;
                        } while (v17 < (int32_t)v14->f0x60_32);
                        a1 = (struct s_140d6f290_0 *)local_178;
                    }
                    sub_140d5d950(a3->f0x0_64, a3->f0x8_32);
                }
            }
        }
    }
L_b22:
    v25 = *(uint64_u *)&g_14250f1d8;
    v26 = v25 == 0;
    if (v26) {
        return a1->f0x128_8;
    }
    v27 = *(uint64_u *)&g_14250f1d0;
    v28 = ((v27 == 0 ? (uint64_t)&g_14250f1c8 : 0) | v27) + ((((int64_t)v25 - 1) & v1) << 2);
    v29 = *(uint32_u *)v28;
    if (v29 == -1) {
        return a1->f0x128_8;
    }
    v30 = *(ptr_u *)&g_14250f190;
    v31 = v29;
    for (;;) {
        v32 = v30 + (int64_t)v31 * 24;
        v33 = a2;
        if (*(uint32_u *)v32 == v33) break;
        v34 = *(uint32_u *)(v32 + 16);
        if (v34 == -1) {
            return a1->f0x128_8;
        }
        v31 = v34;
    }
    if ((v32 == NULL ? 0 : (uint64_t)v32 + 8) == 0) {
        return a1->f0x128_8;
    }
    if (!v26) {
        v35 = *(uint32_u *)v28;
        do {
            v36 = v30 + (int64_t)v35 * 24;
            if (*(uint32_u *)v36 != v33) goto continue_140d6f4f3;
            if (v36 == NULL) break;
            v37 = *(ptr_u *)(v36 + 8);
            goto L_b36;
        continue_140d6f4f3:
            v38 = *(uint32_u *)(v36 + 16);
            v35 = v38;
        } while (v35 != -1);
    }
    v37 = NULL;
L_b36:
    if ((int32_t)v37->f0x60_32 < 1) {
        return a1->f0x128_8;
    }
    v39 = 0;
    v40 = 0;
    do {
        v41 = *(ptr_u *)(v39 + v37->f0x58_64);
        memset(local_168, 0, 280) /* likely */;
        sub_140d16f70(local_168, v41);
        local_5c = local_5c | 0x40;
        v42 = a3->f0x8_32;
        v43 = v42 + 1;
        a3->f0x8_32 = v43;
        v44 = a3->f0xc_32;
        if (v43 > v44) {
            v45 = (uint32_t)sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 280);
            a3->f0xc_32 = v45;
            v46 = a3->f0x0_64;
            if (v46 != 0 || v45 >= 1) {
                a3->f0x0_64 = sub_140324c10(v46, (uint32_t)(v45 * 280), 8) /* likely */;
            }
        }
        v47 = (void *)((int64_t)v42 * 280 + a3->f0x0_64);
        local_178 = (uint64_t)v47;
        memset(v47, 0, 280) /* likely */;
        sub_140d16f70(v47, local_168);
        local_68 = 0;
        v48 = local_70;
        if (v48 != 0) {
            sub_140324820(v48) /* likely */;
            local_70 = 0;
        }
        local_80 = 0;
        v49 = local_88;
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
            local_88 = 0;
        }
        local_90 = 0;
        v50 = local_98;
        if (v50 != 0) {
            sub_140324820(v50) /* likely */;
            local_98 = 0;
        }
        local_b8 = 0;
        v51 = local_c0;
        if (v51 != 0) {
            sub_140324820(v51) /* likely */;
            local_c0 = 0;
        }
        sub_1402d35a0(local_100);
        sub_1402d35a0(local_110);
        v52 = local_120;
        if (v52 != 0) {
            sub_140324820(v52) /* likely */;
        }
        v53 = local_138;
        if (v53 != 0) {
            sub_140324820(v53) /* likely */;
        }
        v54 = v40 + 1;
        v39 = v39 + 8;
        v40 = v54;
    } while (v40 < (int32_t)v37->f0x60_32);
    return a1->f0x128_8;
}
