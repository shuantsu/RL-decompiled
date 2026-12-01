/* sub_140872c90 @ 0x140872c90
 * 1545 bytes, 103 blocks, 422 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf180, unwind sub_1419cf1b0, unwind sub_1419cf1e0, unwind sub_1419cf210
 * calls:
 *   0x140872cd4 sub_1402dc290
 *   0x140872d28 sub_14087e9b0
 *   0x140872d62 sub_140324c10
 *   0x140872d82 memcpy (import)
 *   0x140872dc7 sub_140324820
 *   0x140872de7 sub_140324820
 *   0x140872e06 wcslen (import)
 *   0x140872e36 sub_140324c10
 *   0x140872e52 memcpy (import)
 *   0x140872f20 wcsstr (import)
 *   0x140872f81 wcslen (import)
 *   0x140872fb8 sub_140324c10
 *   0x140872fd4 memcpy (import)
 *   0x1408730c1 sub_140324820
 *   0x1408730ec sub_140324820
 *   0x140873144 sub_1402d7bd0
 *   0x140873167 sub_140324c10
 *   0x14087319d sub_1406ce4c0
 *   0x1408731d7 wcsstr (import)
 *   0x140873224 sub_140872c90
 *   0x140873239 sub_140324820
 *   0x14087327f sub_140324820
 * structure: 56 ifs, 0 switches, 5 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140872c90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140872c90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140872c90_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140872c90_3) == 16, "");

struct s_1402dc290_0; /* likely: accessed elsewhere (types.h) */

struct s_140872c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140872c90_0) == 340, "");

struct s_1402dc290_1; /* likely: accessed elsewhere (types.h) */

struct s_140872c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140872c90_32) == 132, "");

struct s_140872c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140872c90_33) == 336, "");

struct s_140872c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140872c90_34) == 188, "");

struct s_140872c90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140872c90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140872c90_35) == 88, "");

struct s_140872c90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140872c90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140872c90_36) == 136, "");

// 0x140872c90 sub_140872c90 (1545 bytes)
// likely: the result (heuristic)
uint64_t sub_140872c90(struct s_140872c90_0 *a1, struct s_1402dc290_0 *a2, uint32_t a3, struct s_140872c90_3 *a4, uint32_t a5, uint32_t a6)
{
    struct s_1402dc290_1 *v1;
    uint64_t v2, v3, v10, v12, v16, v17, v19, v21, v22, v23, v29, v30, v35, v37, v38, v44, v45, v49, v51,
        v56, v57, v58, v62;
    uint32_t v4, v11, v13, v14, v15, v25, v28, v40, v43, v47, v48;
    struct s_140872c90_32 *v5;
    int32_t v6, v50, v52, v53, v54, v55, v61;
    void *v7, *v8, *v9, *v18, *v34;
    bool v20, v36;
    uint16_t v24, v26, v27, v39, v41, v42;
    int64_t v31, v46;
    uint8_t v32;
    struct s_140872c90_34 *v33;
    struct s_140872c90_35 *v59;
    struct s_140872c90_36 *v60;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_d8 = 0;
    v1 = (struct s_1402dc290_1 *)sub_1402dc290(a2, &local_98);
    local_d0 = 0;
    if ((int32_t)a1->f0x150_32 >= 1) {
        local_c0 = 0;
        local_88 = 0;
        v2 = local_80;
        local_c8 = v2;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a1->f0x148_64);
            if (a6 == 0) {
                v6 = v5->f0x80_32;
                local_b8 = 0;
                *(uint32_u *)local_b0 = v6;
                *(uint32_u *)&local_b0[4] = v6;
                if (v6 < 1) {
                    v7 = NULL;
                    v8 = NULL;
                    v9 = NULL;
                } else {
                    v7 = (void *)sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                    local_b8 = (uint64_t)v7;
                    v8 = v7;
                    v9 = v7;
                }
                if (v6 != 0) {
                    memcpy(v7, v5->f0x78_64, (int64_t)v6 << 1) /* likely */;
                    v9 = v8;
                }
                v10 = (uint64_t)&local_b8;
                v11 = v4 | 2;
            } else {
                v10 = sub_14087e9b0(v5, &local_60);
                v9 = *(ptr_u *)v10;
                v11 = v4 | 1;
            }
            local_70 = (uint64_t)v9;
            *(uint64_u *)v10 = 0;
            v12 = v10 + 8;
            v13 = *(uint32_u *)v12;
            *(uint32_u *)local_68 = v13;
            v14 = *(uint32_u *)(v10 + 12);
            *(uint32_u *)&local_68[4] = v14;
            *(uint64_u *)v12 = 0;
            if (((uint8_t)v11 & 2) == 0) {
                v1 = (struct s_1402dc290_1 *)(uint64_t)v14;
            } else {
                v15 = v11 & 0xfffffffd;
                local_d8 = v15;
                *(uint64_u *)local_b0 = 0;
                v16 = local_b8;
                if (v16 == 0) {
                    v11 = v15;
                    v1 = (struct s_1402dc290_1 *)(uint64_t)v14;
                } else {
                    v1 = (struct s_1402dc290_1 *)sub_140324820(v16) /* likely */;
                    local_b8 = 0;
                    v11 = v15;
                }
            }
            if (((uint8_t)v11 & 1) != 0) {
                v11 = v11 & 0xfffffffe;
                local_58 = 0;
                v17 = local_60;
                if (v17 != 0) {
                    v1 = (struct s_1402dc290_1 *)sub_140324820(v17) /* likely */;
                    local_60 = 0;
                }
            }
            if (v13 == 0) {
                v18 = (void *)&g_141a682c0;
                v19 = 0;
            } else if (v9 == NULL) {
                v18 = v9;
                v19 = 0;
            } else if (*(uint16_u *)v9 == 0) {
                v18 = v9;
                v19 = 0;
            } else {
                v1 = (struct s_1402dc290_1 *)wcslen(v9) /* likely */;
                v19 = (uint32_t)((uint64_t)v1 + 1);
                v18 = v9;
            }
            local_d8 = v19;
            local_a8 = 0;
            *(uint32_u *)local_a0 = v19;
            *(uint32_u *)&local_a0[4] = v19;
            v20 = (int32_t)v19 < 1;
            if (v20) {
                v21 = 0;
                v22 = 0;
            } else {
                v21 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
                local_a8 = v21;
                v22 = v21;
                v1 = (struct s_1402dc290_1 *)v21;
            }
            if ((uint32_t)v19 != 0) {
                v1 = (struct s_1402dc290_1 *)memcpy(v21, v18, (int64_t)(int32_t)v19 << 1) /* likely */;
            }
            if (!v20) {
                v23 = (uint32_t)v19;
                do {
                    v24 = *(uint16_u *)v22;
                    if ((uint32_t)((uint64_t)v24 - 156) <= 181) {
                        __unreachable();
                    }
                    v25 = (uint64_t)v24 - 97;
                    if ((uint16_t)v25 < 26) {
                        v1 = (struct s_1402dc290_1 *)(uint64_t)v25;
                    } else {
                        v26 = v24 - 224;
                        if (v26 > 30) {
                            v27 = v24;
                            v1 = (struct s_1402dc290_1 *)(uint64_t)v26;
                            goto continue_b32;
                        }
                        v1 = (struct s_1402dc290_1 *)(uint64_t)v26;
                    }
                    v27 = v24 - 32;
                continue_b32:
                    *(uint16_u *)v22 = v27;
                    v22 = v22 + 2;
                    v23 = v23 - 1;
                } while (v23 != 0);
                v19 = local_d8;
                v22 = local_a8;
                v2 = local_c8;
                a4 = (struct s_140872c90_3 *)shadow_3;
            }
            v28 = v11 | 0x14;
            local_d8 = v28;
            if (*(uint32_u *)local_90 == 0) {
                v29 = (uint64_t)&g_141a682c0;
            } else {
                v29 = local_98;
                if (v29 == 0) goto L_b40;
            }
            v30 = (uint32_t)v19 != 0 ? v22 : (uint64_t)&g_141a682c0;
            v1 = (struct s_1402dc290_1 *)wcsstr(v30, v29) /* likely */;
            if (v1 != NULL) {
                v31 = (uint64_t)v1 - v30;
                v1 = (struct s_1402dc290_1 *)(uint64_t)(v31 >> 1);
                if ((uint32_t)((uint64_t)v31 >> 1) != -1) {
                    v4 = v28;
                    v32 = 1;
                    goto L_b63;
                }
            }
        L_b40:
            if (shadow_2 == 0) {
                v4 = v28;
                v32 = 0;
            } else {
                v1 = *(ptr_u *)(shadow_0 + 328);
                v33 = *(ptr_u *)((void *)v1 + (local_c0 << 3));
                if (v33->f0xb8_32 == 0) {
                    v34 = (void *)&g_141a682c0;
                    v35 = 0;
                } else {
                    v34 = (void *)v33->f0xb0_64;
                    if (v34 == NULL) {
                        v35 = 0;
                    } else if (*(uint16_u *)v34 == 0) {
                        v35 = 0;
                    } else {
                        v1 = (struct s_1402dc290_1 *)wcslen(v34) /* likely */;
                        v35 = (uint32_t)((uint64_t)v1 + 1);
                    }
                }
                local_d4 = v35;
                local_c8 = 0;
                local_80 = 0;
                *(uint32_u *)local_78 = v35;
                *(uint32_u *)&local_78[4] = v35;
                v36 = (int32_t)v35 < 1;
                if (v36) {
                    v37 = 0;
                    v2 = 0;
                } else {
                    v37 = sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
                    local_c8 = v37;
                    v2 = v37;
                    v1 = (struct s_1402dc290_1 *)v37;
                }
                if ((uint32_t)v35 != 0) {
                    v1 = (struct s_1402dc290_1 *)memcpy(v37, v34, (int64_t)(int32_t)v35 << 1) /* likely */;
                }
                if (!v36) {
                    v38 = (uint32_t)v35;
                    do {
                        v39 = *(uint16_u *)v2;
                        if ((uint32_t)((uint64_t)v39 - 156) <= 181) {
                            __unreachable();
                        }
                        v40 = (uint64_t)v39 - 97;
                        if ((uint16_t)v40 < 26) {
                            v1 = (struct s_1402dc290_1 *)(uint64_t)v40;
                        } else {
                            v41 = v39 - 224;
                            if (v41 > 30) {
                                v42 = v39;
                                v1 = (struct s_1402dc290_1 *)(uint64_t)v41;
                                goto continue_b58;
                            }
                            v1 = (struct s_1402dc290_1 *)(uint64_t)v41;
                        }
                        v42 = v39 - 32;
                    continue_b58:
                        *(uint16_u *)v2 = v42;
                        v2 = v2 + 2;
                        v38 = v38 - 1;
                    } while (v38 != 0);
                    v35 = local_d4;
                    v2 = local_c8;
                    v22 = local_a8;
                    a4 = (struct s_140872c90_3 *)shadow_3;
                }
                v43 = v11 | 0x3c;
                local_d8 = v43;
                if (*(uint32_u *)local_90 == 0) {
                    v44 = (uint64_t)&g_141a682c0;
                } else {
                    v44 = local_98;
                    if (v44 == 0) {
                        v4 = v43;
                        v32 = 0;
                        goto L_b63;
                    }
                }
                v45 = (uint32_t)v35 != 0 ? v2 : (uint64_t)&g_141a682c0;
                v1 = (struct s_1402dc290_1 *)wcsstr(v45, v44) /* likely */;
                if (v1 == NULL) {
                    v4 = v43;
                    v32 = 0;
                } else {
                    v46 = (uint64_t)v1 - v45;
                    v1 = (struct s_1402dc290_1 *)(uint64_t)(v46 >> 1);
                    if ((uint32_t)((uint64_t)v46 >> 1) == -1) {
                        v4 = v43;
                        v32 = 0;
                    } else {
                        v4 = v43;
                        v32 = 1;
                    }
                }
            }
        L_b63:
            if (((uint8_t)v4 & 8) != 0) {
                v47 = v4 & 0xfffffff7;
                local_d8 = v47;
                *(uint64_u *)local_78 = 0;
                if (v2 == 0) {
                    v4 = v47;
                } else {
                    v1 = (struct s_1402dc290_1 *)sub_140324820(v2) /* likely */;
                    local_c8 = 0;
                    v4 = v47;
                    v2 = 0;
                }
            }
            if (((uint8_t)v4 & 4) != 0) {
                v48 = v4 & 0xfffffffb;
                local_d8 = v48;
                *(uint64_u *)local_a0 = 0;
                if (v22 == 0) {
                    v4 = v48;
                } else {
                    v1 = (struct s_1402dc290_1 *)sub_140324820(v22) /* likely */;
                    local_a8 = 0;
                    v4 = v48;
                }
            }
            a1 = (struct s_140872c90_0 *)shadow_0;
            if (v32 != 0) {
                v49 = a1->f0x148_64 + (local_c0 << 3);
                v50 = a4->f0x8_32;
                if (v50 >= 1) {
                    v51 = *(uint64_u *)v49;
                    v1 = (struct s_1402dc290_1 *)a4->f0x0_64;
                    v52 = 0;
                    do {
                        if (*(uint64_u *)v1 == v51) goto L_b79;
                        v53 = v52 + 1;
                        v1 = (void *)v1 + 8;
                        v52 = v53;
                    } while (v52 < v50);
                }
                v54 = v50 + 1;
                a4->f0x8_32 = v54;
                v55 = a4->f0xc_32;
                if (v54 <= v55) {
                    v1 = *(ptr_u *)v49;
                    *(ptr_u *)(a4->f0x0_64 + ((int64_t)v50 << 3)) = v1;
                } else {
                    v56 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 8);
                    a4->f0xc_32 = v56;
                    v57 = a4->f0x0_64;
                    if (v57 != 0 || (int32_t)v56 >= 1) {
                        a4->f0x0_64 = sub_140324c10(v57, (uint32_t)(v56 << 3), 8) /* likely */;
                        v1 = *(ptr_u *)v49;
                        *(ptr_u *)(a4->f0x0_64 + ((int64_t)v50 << 3)) = v1;
                    } else {
                        v1 = *(ptr_u *)v49;
                        *(ptr_u *)(a4->f0x0_64 + ((int64_t)v50 << 3)) = v1;
                    }
                }
            }
        L_b79:
            v58 = local_c0;
            if (a5 != 0) {
                v1 = (struct s_1402dc290_1 *)a1->f0x148_64;
                v59 = *(ptr_u *)((void *)v1 + (v58 << 3));
                if (v59 != NULL) {
                    v1 = (struct s_1402dc290_1 *)sub_1406ce4c0();
                    if (v1 != NULL) {
                        v60 = (struct s_140872c90_36 *)v59->f0x50_64;
                        if (v60 == NULL) goto L_b91;
                        while ((void *)v60 != v1) {
                            v60 = (struct s_140872c90_36 *)v60->f0x80_64;
                            if (v60 == NULL) goto L_b91;
                        }
                    }
                    v1 = (struct s_1402dc290_1 *)sub_140872c90(v59, shadow_1, shadow_2, a4, a5, a6) /* likely */;
                }
            }
        L_b91:
            *(uint64_u *)local_68 = 0;
            if (v9 != NULL) {
                v1 = (struct s_1402dc290_1 *)sub_140324820(v9) /* likely */;
                local_70 = 0;
            }
            v61 = local_d0 + 1;
            local_d0 = v61;
            local_c0 = v58 + 1;
            v3 = local_88 + 8;
            local_88 = v3;
        } while (v61 < (int32_t)a1->f0x150_32);
    }
    *(uint64_u *)local_90 = 0;
    v62 = local_98;
    if (v62 != 0) {
        v1 = (struct s_1402dc290_1 *)sub_140324820(v62) /* likely */;
    }
    return (uint64_t)v1;
}
