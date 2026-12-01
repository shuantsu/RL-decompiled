/* sub_1416363c0 @ 0x1416363c0
 * 1095 bytes, 82 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141636409 sub_1416413a0
 *   0x14163643b sub_141634d00
 *   0x1416364c8 sub_141622590
 *   0x1416364fc (indirect)
 *   0x14163650f sub_141650390
 *   0x141636526 (indirect)
 *   0x141636555 sub_141573f80
 *   0x14163656d (indirect)
 *   0x141636579 sub_14161aa30
 *   0x1416365a5 (indirect)
 *   0x1416365ae sub_141650390
 *   0x141636620 (indirect)
 *   0x14163662a sub_14163f7e0
 *   0x14163663e sub_141636070
 *   0x141636712 sub_141622590
 *   0x14163673e (indirect)
 *   0x141636747 sub_141650390
 *   0x141636773 (indirect)
 *   0x14163677c sub_141650390
 *   0x1416367df sub_1416363c0
 *   0x1416367e8 sub_14161aa70
 * structure: 51 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1416363c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161aa30_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1416413a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416363c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416363c0_0) == 17, "");

struct s_1416363c0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1416363c0_33 * */
    uint64_t f0x18_64; /* struct s_1416363c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416363c0_2) == 32, "");

struct s_1416363c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[23];
    uint64_t f0x88_64; /* struct s_14163f7e0_0 * */
    uint64_t f0x90_64; /* struct s_1416363c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416363c0_32) == 152, "");

struct s_141634d00_2; /* likely: accessed elsewhere (types.h) */

struct s_141634d00_0; /* likely: accessed elsewhere (types.h) */

struct s_1416363c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416363c0_33) == 88, "");

struct s_14161aa30_1; /* likely: accessed elsewhere (types.h) */

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141636070_0; /* likely: accessed elsewhere (types.h) */

struct s_14161aa70_0; /* likely: accessed elsewhere (types.h) */

// 0x1416363c0 sub_1416363c0 (1095 bytes)
// likely: the result (heuristic)
uint64_t sub_1416363c0(struct s_1416363c0_0 *a1, struct s_1416413a0_0 *a2, struct s_1416363c0_2 *a3, uint64_t a4, uint32_t a5)
{
    struct s_1416363c0_32 *v1;
    uint8_t v2, v9, v17, v19, v36;
    uint64_t v3, v4, v5, v16, v20, v25, v35, v39, v40, v43, v46;
    uint32_t v6, v7, v8, v11, v12, v14, v21, v24, v27, v29, v31, v33, v37, v41, v45, v48, v49, v51;
    struct s_1416363c0_33 *v10, *v26, *v38, *v47;
    void *v13, *v15, *v23, *v28, *v30, *v32, *v34, *v44, *v50, *v52;
    struct s_141636070_0 *v18;
    uint128_t v22, v42;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[4];
    uint64_t local_78;
    uint128_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint128_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    *(uint32_u *)shadow_2 = (a3->f0x0_32 & 0x1f) - 12 < 3;
    v1 = (struct s_1416363c0_32 *)sub_1416413a0(a2, a3);
    v2 = *(uint8_t *)shadow_2;
    local_98 = 0;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = a3->f0x10_64;
    }
    v4 = sub_141634d00(shadow_1, v1, shadow_3, &local_98, v3);
    if (v4 == 0) {
        v5 = VCALL(v1, 3)(v1, __noarg, v4) /* likely */;
        if ((uint8_t)v5 == 0) {
            v6 = a3->f0x0_32;
            v5 = v6 >> 8;
            if (((uint8_t)(v6 >> 8) & 1) == 0) {
                return v5;
            }
        }
        v7 = a5;
        if (*(uint8_t *)shadow_2 == 0) {
            v8 = v7;
        } else {
            v9 = v1->f0x70_8 >> 1;
            if ((v9 & 1) == 0) {
                v8 = v7;
                v5 = v9;
            } else {
                if (v7 == 2) {
                    v5 = sub_141573f80(a3);
                    if ((uint8_t)v5 != 0) {
                        v8 = a5;
                        goto L_b33;
                    }
                }
                v10 = (struct s_1416363c0_33 *)a3->f0x10_64;
                sub_14161aa30(a1, VCALL(v10, 18)(v10, &local_60, shadow_3) /* likely */);
                v11 = local_50;
                v12 = v11 & 0x1f;
                if ((uint8_t)v12 < 10) {
                    v5 = v12;
                    v8 = a5;
                } else if (((uint8_t)(v11 >> 9) & 1) == 0) {
                    v5 = sub_141650390(&local_50);
                    v8 = a5;
                } else {
                    v13 = (void *)local_48;
                    v14 = *(uint32_u *)v13;
                    *(uint32_u *)v13 = v14 - 1;
                    if (v14 != 1) {
                        v5 = v12;
                        v8 = a5;
                    } else {
                        v15 = *(ptr_u *)&g_14251f348;
                        v5 = VCALL(v15, 12)(v15, v13) /* likely */;
                        v8 = a5;
                    }
                }
            }
        }
    L_b33:
        if ((a1->f0x10_8 & 0x1f) != 0) {
            v16 = a1->f0x0_64;
            if (v16 != 1) {
                v17 = (uint8_t)v16 >> 1;
                if ((v17 & 1) == 0 || (v16 & 0xfffffffffffffffd) != 0) {
                    return v17;
                }
                v5 = v17;
            }
        }
        if (v8 == 1) {
            return v5;
        }
        local_90 = 0;
        local_88 = 0;
        *(uint32_u *)local_80 = 0;
        local_78 = 0;
        for (;;) {
            if (v1->f0x88_64 == 0) {
                VCALL(v1, 11)(v1) /* likely */;
            }
            v18 = (struct s_141636070_0 *)sub_14163f7e0(v1->f0x88_64);
            sub_141636070(v18, &local_90, shadow_3, a5);
            if ((*(uint8_t *)local_80 & 0x1f) == 0) {
                v19 = 0;
            } else {
                v20 = local_90;
                if (v20 == 1) {
                    v19 = 0;
                } else if ((((uint8_t)v20 >> 1) & 1) == 0 || (v20 & 0xfffffffffffffffd) != 0) {
                    v19 = 1;
                } else {
                    v19 = 0;
                }
            }
            if (v19 == 0) goto continue_141636672;
            v21 = a3->f0x0_32;
            v22 = *(uint128_u *)&a3->f0x10_64;
            v23 = (void *)a3->f0x8_64;
            v24 = v21 & 0x1f;
            local_60 = 0;
            local_58 = 0;
            local_50 = v21;
            local_48 = (uint64_t)v23;
            local_40 = v22;
            if (v24 >= 10) {
                if (((uint8_t)(v21 >> 9) & 1) == 0) {
                    if (v24 == 10) {
                        v25 = a3->f0x10_64 + 24;
                        *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
                    } else if (v24 >= 11) {
                        if (v24 < 16) {
                            v26 = (struct s_1416363c0_33 *)a3->f0x10_64;
                        } else {
                            if (v24 > 17) goto L_1416366fc;
                            v26 = (struct s_1416363c0_33 *)a3->f0x18_64;
                        }
                        if (v26 != NULL) {
                            v26->f0x20_32 = (v26->f0x20_32 + 1) & 0x8fbfffff;
                        }
                    }
                } else {
                    *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
                }
            }
        L_1416366fc:
            a1->f0x0_64 = 0;
            a1->f0x8_64 = 0;
            sub_141622590((void *)a1 + 16, &local_50);
            v27 = local_50;
            if ((uint8_t)(v27 & 0x1f) < 10) break;
            if (((uint8_t)(v27 >> 9) & 1) == 0) {
                sub_141650390(&local_50);
                break;
            }
            v28 = (void *)local_48;
            v29 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v29 - 1;
            if (v29 != 1) break;
            v30 = *(ptr_u *)&g_14251f348;
            VCALL(v30, 12)(v30, v28) /* likely */;
            break;
        continue_141636672:
            v1 = (struct s_1416363c0_32 *)v1->f0x90_64;
            if (v1 == NULL) break;
        }
        v31 = *(uint32_u *)local_80;
        if ((uint8_t)(v31 & 0x1f) >= 10) {
            if (((uint8_t)(v31 >> 9) & 1) == 0) {
                sub_141650390(local_80);
            } else {
                v32 = (void *)local_78;
                v33 = *(uint32_u *)v32;
                *(uint32_u *)v32 = v33 - 1;
                if (v33 == 1) {
                    v34 = *(ptr_u *)&g_14251f348;
                    VCALL(v34, 12)(v34, v32) /* likely */;
                }
            }
        }
        if ((a1->f0x10_8 & 0x1f) != 0) {
            v35 = a1->f0x0_64;
            if (v35 != 1) {
                v36 = (uint8_t)v35 >> 1;
                if ((v36 & 1) == 0 || (v35 & 0xfffffffffffffffd) != 0) {
                    return v36;
                }
            }
        }
        v37 = a3->f0x0_32 & 0x1f;
        if ((uint8_t)v37 != 14) {
            return v37;
        }
        v38 = (struct s_1416363c0_33 *)a3->f0x10_64;
        v39 = v38->f0x50_64;
        if (v39 == 0) {
            v5 = v37;
        } else {
            v40 = v39 << 5;
            do {
                sub_1416363c0(shadow_0, shadow_1, v38->f0x48_64 - 32 + v40, shadow_3, 0) /* likely */;
                v5 = sub_14161aa70(shadow_0);
                if ((uint8_t)v5 != 0) break;
                v40 = v40 - 32;
                v39 = v39 - 1;
            } while (v39 != 0);
        }
    } else {
        v41 = a3->f0x0_32;
        v42 = *(uint128_u *)&a3->f0x10_64;
        v43 = local_98;
        v44 = (void *)a3->f0x8_64;
        local_90 = v4;
        v45 = v41 & 0x1f;
        local_88 = v43;
        *(uint32_u *)local_80 = v41;
        local_78 = (uint64_t)v44;
        local_70 = v42;
        if (v45 >= 10) {
            if (((uint8_t)(v41 >> 9) & 1) == 0) {
                if (v45 == 10) {
                    v46 = a3->f0x10_64 + 24;
                    *(uint32_u *)v46 = *(uint32_u *)v46 + 1;
                } else if (v45 >= 11) {
                    if (v45 < 16) {
                        v47 = (struct s_1416363c0_33 *)a3->f0x10_64;
                    } else {
                        if (v45 > 17) goto L_1416364b9;
                        v47 = (struct s_1416363c0_33 *)a3->f0x18_64;
                    }
                    if (v47 != NULL) {
                        v47->f0x20_32 = (v47->f0x20_32 + 1) & 0x8fbfffff;
                    }
                }
            } else {
                *(uint32_u *)v44 = *(uint32_u *)v44 + 1;
            }
        }
    L_1416364b9:
        a1->f0x0_64 = v4;
        a1->f0x8_64 = v43;
        sub_141622590((void *)a1 + 16, local_80);
        v48 = *(uint32_u *)local_80;
        v49 = v48 & 0x1f;
        if ((uint8_t)v49 < 10) {
            return v49;
        }
        if (((uint8_t)(v48 >> 9) & 1) == 0) {
            return sub_141650390(local_80);
        }
        v50 = (void *)local_78;
        v51 = *(uint32_u *)v50;
        *(uint32_u *)v50 = v51 - 1;
        if (v51 == 1) {
            v52 = *(ptr_u *)&g_14251f348;
            return VCALL(v52, 12)(v52, v50) /* likely */;
        }
        v5 = v49;
    }
    return v5;
}
