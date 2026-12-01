/* sub_1405c9db0 @ 0x1405c9db0
 * 1300 bytes, 58 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c9dfc sub_140396550
 *   0x1405c9e0d sub_140338d40
 *   0x1405c9e51 sub_140324c10
 *   0x1405c9e76 memcpy (import)
 *   0x1405c9e91 sub_1403ad960
 *   0x1405c9eba sub_140396550
 *   0x1405c9efa sub_1405b0530
 *   0x1405c9f16 sub_1405b0530
 *   0x1405ca022 sub_1402d7bd0
 *   0x1405ca03d sub_140324c10
 *   0x1405ca05a sub_1405b0530
 *   0x1405ca08a sub_140324c10
 *   0x1405ca0ae sub_1404c8f00
 *   0x1405ca0c1 sub_140324820
 *   0x1405ca0ca sub_140324820
 *   0x1405ca109 sub_1402d7bd0
 *   0x1405ca12c sub_140324c10
 *   0x1405ca1d2 memmove (import)
 *   0x1405ca20f sub_1405b0530
 *   0x1405ca21e sub_1405c46f0
 *   0x1405ca230 sub_1403c4d50
 *   0x1405ca253 sub_1403ad960
 *   0x1405ca27d sub_140396550
 *   0x1405ca290 sub_140324820
 *   0x1405ca2a6 sub_140324820
 * structure: 34 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c0ac30 u"None passed into SetForcedInitialReplicatedProperty()"
 *   0x141c0aca0 u"Property '%s' passed to SetForcedInitialReplicatedProperty()..."
 *   0x141c0ad60 u"Property '%s' passed to SetForcedInitialReplicatedProperty()..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1405c9db0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405c9db0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405c9db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1405c9db0_32 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[55];
    uint64_t f0x130_64; /* struct s_1405c9db0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9db0_0) == 312, "");

struct s_1405c9db0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9db0_1) == 121, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c9db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405c9db0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9db0_32) == 136, "");

struct s_140338d40_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c9db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9db0_33) == 1497, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_1405c9db0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* pointer */
    uint8_t _pad_0x1b8[56];
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c9db0_34) == 508, "");

// 0x1405c9db0 sub_1405c9db0 (1300 bytes)
// likely: that there is no result (heuristic)
void sub_1405c9db0(struct s_1405c9db0_0 *a1, struct s_1405c9db0_1 *a2, uint32_t a3)
{
    struct s_1405c9db0_32 *v1;
    struct s_140338d40_0 *v2;
    uint64_t v3, v7, v15, v20, v26, v31, v33, v36, v37, v46, v47, v49, v51, v52;
    uint8_t v4;
    struct s_1405c9db0_34 *v5;
    int32_t v6, v18, v22, v23, v29, v39, v41, v42, v43, v45, v50;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v16, v19, v25, v27, v30, v32, v48;
    void *v17, *v21, *v28, *v34, *v35, *v38, *v40, *v44;
    int64_t v24;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    if ((a1->f0xf8_8 & 9) == 0) {
        return;
    }
    if (a2 != NULL) {
        v1 = (struct s_1405c9db0_32 *)a1->f0x50_64;
        v2 = (struct s_140338d40_0 *)sub_140338d40(a2);
        while (v1 != NULL) {
            if ((void *)v1 != v2) goto continue_1405c9e1c;
            if ((a2->f0x78_8 & 0x20) == 0) {
                sub_1403ad960(a2, &local_48, 0);
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Property '%s' passed to SetForcedInitialReplicatedProperty() is not in the replication block for its class", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_40 = 0;
                v3 = local_48;
                goto L_b55;
            }
            v4 = *(uint8_t *)(a1->f0x130_64 + 1496);
            if (v4 == 3 || v4 == 0) {
                return;
            }
            *(uint64_u *)shadow_3 = 0;
            if (sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) == 0) {
                return;
            }
            *(uint64_u *)shadow_3 = 0;
            v5 = (struct s_1405c9db0_34 *)sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0);
            v6 = v5->f0x1f8_32;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v8 = (0x9e3779b9 - (uint32_t)(uint64_t)a1) ^ ((uint32_t)(uint64_t)a1 << 8);
                v9 = -(uint32_t)(v8 + (uint64_t)a1) ^ (v8 >> 13);
                v10 = ((uint32_t)(uint64_t)a1 - v9 - v8) ^ (v9 >> 12);
                v11 = (v8 - v10 - v9) ^ (v10 << 16);
                v12 = (v9 - v10 - v11) ^ (v11 >> 5);
                v13 = (v10 - v12 - v11) ^ (v12 >> 3);
                v14 = (v13 << 10) ^ (v11 - v13 - v12);
                v15 = v5->f0x1f0_64;
                v16 = *(uint32_u *)(((v15 == 0 ? (uint64_t)v5 + 488 : 0) | v15) + ((((int32_t)(v12 - v14 - v13) ^ ((uint64_t)v14 >> 15)) & ((int64_t)v6 - 1)) << 2));
                if (v16 == -1) {
                    v7 = 0;
                } else {
                    v17 = (void *)v5->f0x1b0_64;
                    v18 = v16;
                    for (;;) {
                        v7 = ((int64_t)v18 << 5) + (uint64_t)v17;
                        if (*(uint64_u *)v7 == (uint64_t)a1) break;
                        v19 = *(uint32_u *)(v7 + 24);
                        if (v19 == -1) {
                            v7 = 0;
                            break;
                        }
                        v18 = v19;
                    }
                }
            }
            v20 = v7 == 0 ? 0 : v7 + 8;
            if (a3 == 0) {
                if (v20 == 0) {
                    return;
                }
                v21 = (void *)(v20 + 8);
                v22 = *(uint32_u *)v21;
                if (v22 != 0) {
                    *(uint32_u *)shadow_3 = 0;
                    v23 = 0;
                    v24 = 0;
                    v25 = *(uint64_u *)*(uint64_u *)v20 != (uint64_t)a2;
                    v26 = 0;
                    do {
                        v27 = v23 + 1;
                        v24 = v24 + 1;
                        if (v24 < v22) {
                            v28 = (void *)(*(uint64_u *)v20 + (v24 << 3));
                            while (v25 == (*(uint64_u *)v28 != (uint64_t)a2)) {
                                v27 = v27 + 1;
                                v24 = v24 + 1;
                                if (v24 >= v22) break;
                                v28 = v28 + 8;
                            }
                        }
                        v29 = v27 - v23;
                        local_68 = v29;
                        if (v25 == 0) goto continue_b47;
                        if ((uint32_t)v26 == (uint32_t)v23) {
                            v30 = v29;
                        } else {
                            v31 = *(uint64_u *)v20;
                            memmove(v31 + ((int64_t)(int32_t)v26 << 3), v31 + ((int64_t)v23 << 3), (int64_t)v29 << 3, v26) /* likely */;
                            v26 = *(uint32_u *)shadow_3;
                            v30 = local_68;
                        }
                        v32 = (uint32_t)v26 + v30;
                        *(uint32_u *)shadow_3 = v32;
                        v26 = v32;
                    continue_b47:
                        v23 = v27;
                        v25 = v25 ^ 1;
                    } while (v24 < v22);
                    *(uint32_u *)v21 = v26;
                    if ((uint32_t)v26 != 0) {
                        return;
                    }
                    a1 = (struct s_1405c9db0_0 *)shadow_0;
                }
                shadow_0 = 0;
                sub_1405c46f0(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 432, a1);
                return;
            }
            if (v20 == 0) {
                local_48 = 0;
                *(uint64_u *)local_40 = 1;
                v33 = sub_1402d7bd0(1, 0, 8);
                *(uint32_u *)&local_40[4] = v33;
                if ((int32_t)v33 < 1) {
                    v34 = NULL;
                } else {
                    v34 = (void *)sub_140324c10(0, (uint32_t)(v33 << 3), 8) /* likely */;
                    local_48 = (uint64_t)v34;
                }
                *(ptr_u *)v34 = a2;
                shadow_0 = 0;
                v35 = (void *)(sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) + 432);
                local_60 = (uint64_t)a1;
                shadow_0 = (uint64_t)local_58;
                *(uint64_u *)local_58 = 0;
                *(uint32_u *)local_50 = 0;
                *(uint32_u *)&local_50[4] = 1;
                v36 = sub_140324c10(0, 8, 8) /* likely */;
                *(uint64_u *)local_58 = v36;
                *(uint64_u *)v36 = *(uint64_u *)v34;
                *(uint32_u *)local_50 = 1;
                sub_1404c8f00(v35, &shadow_0, &local_60, 0);
                *(uint64_u *)local_50 = 0;
                v37 = *(uint64_u *)local_58;
                if (v37 != 0) {
                    sub_140324820(v37) /* likely */;
                }
                sub_140324820(v34) /* likely */;
                return;
            }
            v38 = (void *)(v20 + 8);
            v39 = *(uint32_u *)v38;
            if (v39 >= 1) {
                v40 = *(ptr_u *)v20;
                v41 = 0;
                do {
                    if (*(uint64_u *)v40 == (uint64_t)a2) {
                        return;
                    }
                    v42 = v41 + 1;
                    v40 = v40 + 8;
                    v41 = v42;
                } while (v41 < v39);
            }
            v43 = v39 + 1;
            *(uint32_u *)v38 = v43;
            v44 = (void *)(v20 + 12);
            v45 = *(uint32_u *)v44;
            if (v43 > v45) {
                v46 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v45, 8);
                *(uint32_u *)v44 = v46;
                v47 = *(uint64_u *)v20;
                if (v47 != 0 || (int32_t)v46 >= 1) {
                    *(uint64_u *)v20 = sub_140324c10(v47, (uint32_t)(v46 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(*(uint64_u *)v20 + ((int64_t)v39 << 3)) = a2;
            return;
        continue_1405c9e1c:
            v1 = (struct s_1405c9db0_32 *)v1->f0x80_64;
        }
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_60);
            v48 = *(uint32_u *)local_58;
        } else {
            local_60 = 0;
            *(uint32_u *)local_58 = 16;
            *(uint32_u *)&local_58[4] = 16;
            v49 = sub_140324c10(0, 32, 8) /* likely */;
            local_60 = v49;
            v50 = *(uint32_u *)local_58;
            if (v50 == 0) {
                v48 = v50;
            } else {
                memcpy(v49, u"<uninitialized>", (int64_t)v50 << 1) /* likely */;
                v48 = *(uint32_u *)local_58;
            }
        }
        v51 = v48 != 0 ? local_60 : (uint64_t)&g_141a682c0;
        sub_1403ad960(a2, &local_48, 0);
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Property '%s' passed to SetForcedInitialReplicatedProperty() that is not a member of Actor '%s'", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, v51) /* likely */;
        *(uint64_u *)local_40 = 0;
        v52 = local_48;
        if (v52 == 0) {
            *(uint64_u *)local_58 = 0;
            v3 = local_60;
        } else {
            sub_140324820(v52) /* likely */;
            local_48 = 0;
            *(uint64_u *)local_58 = 0;
            v3 = local_60;
        }
    L_b55:
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"None passed into SetForcedInitialReplicatedProperty()") /* likely */;
    }
    return;
}
