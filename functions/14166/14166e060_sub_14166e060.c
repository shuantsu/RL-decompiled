/* sub_14166e060 @ 0x14166e060
 * 1142 bytes, 78 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166e0aa sub_141621d70
 *   0x14166e0bd class_142027670::class_142027670
 *   0x14166e138 sub_141543270
 *   0x14166e1cd sub_1416202b0
 *   0x14166e1d4 sub_141620270
 *   0x14166e21c sub_141616f70
 *   0x14166e233 sub_141617000
 *   0x14166e265 sub_141633190
 *   0x14166e294 (indirect)
 *   0x14166e2a6 sub_1415f7440
 *   0x14166e2c5 sub_141650600
 *   0x14166e2cc sub_141650390
 *   0x14166e2eb sub_141650600
 *   0x14166e2f2 sub_141650390
 *   0x14166e31e sub_141650600
 *   0x14166e325 sub_141650390
 *   0x14166e35f sub_141613380
 *   0x14166e36a sub_14165b0e0
 *   0x14166e37a sub_1413c5580
 *   0x14166e399 sub_141650600
 *   0x14166e3a0 sub_141650390
 *   0x14166e3bf sub_141650600
 *   0x14166e3c6 sub_141650390
 *   0x14166e3ee sub_141650600
 *   0x14166e3f5 sub_141650390
 *   0x14166e41b sub_141650600
 *   0x14166e422 sub_141650390
 *   0x14166e44e sub_141650600
 *   0x14166e455 sub_141650390
 *   0x14166e477 sub_141650600
 *   0x14166e47e sub_141650390
 *   0x14166e496 sub_141613380
 *   0x14166e4a1 sub_14165b0e0
 *   0x14166e4b1 sub_1413c5580
 *   0x14166e4bd __security_check_cookie
 * structure: 39 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420555f8 g_1420555f8 addr|stored
 *   0x142055c50 g_142055c50 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14166e060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166e060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14166e060_38 * */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e060_0) == 36, "");

struct s_14166e060_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e060_2) == 24, "");

struct s_14166e060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14166e060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e060_32) == 48, "");

struct s_14166e060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14166e060_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e060_33) == 136, "");

struct class_142055c50; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_14166e060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e060_34) == 64, "");

struct s_14166e060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14166e060_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e060_35) == 48, "");

struct s_14166e060_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14166e060_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e060_36) == 136, "");

struct s_14166e060_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e060_37) == 544, "");

struct s_141616f70_1; /* likely: accessed elsewhere (types.h) */

struct s_141633190_1; /* likely: accessed elsewhere (types.h) */

struct s_14166e060_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e060_38) == 177, "");

struct s_1415f7440_1; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14166e060_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e060_39) == 28, "");

struct s_14166e060_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e060_40) == 28, "");

// 0x14166e060 sub_14166e060 (1142 bytes)
// likely: the result (heuristic)
uint64_t sub_14166e060(struct s_14166e060_0 *a1, void *a2, struct s_14166e060_2 *a3, struct s_14166e060_2 *a4, uint64_t a5)
{
    struct s_14166e060_32 *v1;
    struct s_14166e060_33 *v2;
    struct class_142055c50 *v3, *v4, *v7;
    struct s_14166e060_34 *v5;
    uint64_t v6, v23, v32, v33, v37, v38, v41, v42;
    uint32_t v8, v9, v10, v14, v15, v18, v20, v29, v30, v31, v34, v35, v36, v39, v40, v43, v44, v45;
    bool v11;
    struct s_14166e060_38 *v12, *v25, *v27;
    struct s_14166e060_40 *v13;
    uint8_t v16;
    struct s_14166e060_2 *v17;
    uint128_t v19;
    struct s_14166e060_35 *v21;
    void *v22, *v26;
    struct s_141633190_1 *v24;
    struct s_14166e060_39 *v28;
    uint8_t local_178[64];
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_78[32];
    uint64_t local_58;

    local_58 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_178;
    v1 = (struct s_14166e060_32 *)a5;
    local_118 = (uint64_t)v1;
    local_e0 = (uint64_t)a3;
    v2 = (struct s_14166e060_33 *)v1->f0x28_64;
    v3 = (struct class_142055c50 *)sub_141621d70(v2);
    if (v3 == NULL) {
        v4 = v3;
        v3 = NULL;
    } else {
        class_142027670__ctor((struct class_142027670 *)v3, v2);
        v3->vt = (void *)&g_142055c50;
        v5 = (struct s_14166e060_34 *)v2->f0x80_64;
        v6 = v5->f0x38_64;
        v3->f0x48_8 = 0;
        v3->f0x50_64 = (uint64_t)v5;
        v3->f0x40_64 = (uint64_t)&g_1420555f8;
        v3->f0x58_64 = 0;
        v3->f0x60_64 = 0;
        v3->f0x68_64 = 0;
        v3->f0x70_64 = v6;
        v4 = (struct class_142055c50 *)&g_1420555f8;
    }
    v7 = *(ptr_u *)a2;
    if (v3 != v7) {
        if (v7 != NULL) {
            if (((uint8_t)(uint64_t)v7 & 1) == 0) {
                v8 = v7->f0x20_32;
                if ((v8 & 0x3fffff) == 0) {
                    v4 = (struct class_142055c50 *)(uint64_t)v8;
                } else {
                    v7->f0x20_32 = v8 - 1;
                    v4 = (struct class_142055c50 *)sub_141543270(v7);
                }
            } else {
                v4 = (void *)v7 - 1;
                *(ptr_u *)a2 = v4;
            }
        }
        *(ptr_u *)a2 = v3;
    }
    v9 = a3->f0x0_32 & 0x1f;
    if (v9 == 0) {
        __security_check_cookie(local_58 ^ (uint64_t)local_178) /* likely */;
        return (uint64_t)v4;
    }
    v10 = v9 - 12;
    if (v10 <= 3) {
        v11 = a3->f0x10_64 == 0;
        if (v11) {
            v4 = (struct class_142055c50 *)(((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)v11);
            __security_check_cookie(local_58 ^ (uint64_t)local_178) /* likely */;
            return (uint64_t)v4;
        }
    }
    if (v9 < 5 || v9 - 8 < 4) {
        v12 = (struct s_14166e060_38 *)a1->f0x10_64;
        v4 = (struct class_142055c50 *)sub_14165b0e0(v12, sub_141613380(&local_110, 1034, v12));
        v13 = (struct s_14166e060_40 *)local_108;
        v14 = v13->f0x18_32;
        v13->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            v4 = (struct class_142055c50 *)sub_1413c5580(v13);
        }
    } else {
        v15 = a4->f0x0_32 & 0x1f;
        if (v15 == 0 || (v15 - 12 <= 3 && a4->f0x10_64 == 0)) {
            v16 = 1;
        } else {
            v16 = 0;
        }
        v17 = v16 == 0 ? a4 : a3;
        v18 = v17->f0x0_32;
        v19 = *(uint128_u *)&v17->f0x10_64;
        local_d0 = v17->f0x8_64;
        local_d8 = v18;
        local_c8 = v19;
        if ((uint8_t)(v18 & 0x1f) >= 10) {
            if (((uint8_t)(v18 >> 9) & 1) == 0) {
                sub_141620270(v17);
            } else {
                sub_1416202b0(v17);
            }
        }
        v20 = a1->f0x20_32;
        v21 = (struct s_14166e060_35 *)local_118;
        v22 = *(ptr_u *)(*(uint64_u *)(v21->f0x28_64 + 128) + 536);
        local_110 = (uint64_t)v22;
        if (v20 != 0) {
            v23 = 0;
            for (;;) {
                sub_141616f70(local_b8, *(uint64_u *)(a1->f0x18_64 + (v23 << 3)));
                local_98 = 3;
                local_90 = 0;
                local_88 = v23;
                sub_141617000(local_78, v21);
                v24 = (struct s_141633190_1 *)local_e0;
                v25 = (struct s_14166e060_38 *)a1->f0x10_64;
                local_138 = 0;
                local_130 = 0;
                sub_141633190(v25, v24, &local_d8, &local_138, 3, local_b8, 0);
                if (*(uint8_t *)(a1->f0x10_64 + 176) != 0) break;
                v26 = *(ptr_u *)v22;
                local_100 = 0;
                local_f8 = 0;
                if ((uint8_t)VTCALL(v26, 12)(v22, &local_138, &local_100) /* likely */ == 0) {
                    v27 = (struct s_14166e060_38 *)a1->f0x10_64;
                    sub_14165b0e0(v27, sub_141613380(&local_110, 1034, v27));
                    v28 = (struct s_14166e060_39 *)local_108;
                    v29 = v28->f0x18_32;
                    v28->f0x18_32 = v29 - 1;
                    if (v29 == 1) {
                        sub_1413c5580(v28);
                    }
                    v30 = local_100;
                    if ((uint8_t)(v30 & 0x1f) >= 10) {
                        if (((uint8_t)(v30 >> 9) & 1) == 0) {
                            sub_141650390(&local_100);
                        } else {
                            sub_141650600(&local_100);
                        }
                    }
                    v31 = local_138;
                    if ((uint8_t)(v31 & 0x1f) >= 10) {
                        if (((uint8_t)(v31 >> 9) & 1) == 0) {
                            sub_141650390(&local_138);
                        } else {
                            sub_141650600(&local_138);
                        }
                    }
                    v32 = (uint64_t)&local_58;
                    v33 = 3;
                    do {
                        v32 = v32 - 32;
                        v34 = *(uint32_u *)v32;
                        if ((uint8_t)(v34 & 0x1f) < 10) goto continue_b59;
                        if (((uint8_t)(v34 >> 9) & 1) == 0) {
                            sub_141650390(v32);
                        } else {
                            sub_141650600(v32);
                        }
                    continue_b59:
                        v33 = v33 - 1;
                    } while (v33 != 0);
                    goto L_b71;
                }
                sub_1415f7440(v3, local_f0);
                v35 = local_100;
                if ((uint8_t)(v35 & 0x1f) >= 10) {
                    if (((uint8_t)(v35 >> 9) & 1) == 0) {
                        sub_141650390(&local_100);
                    } else {
                        sub_141650600(&local_100);
                    }
                }
                v36 = local_138;
                if ((uint8_t)(v36 & 0x1f) >= 10) {
                    if (((uint8_t)(v36 >> 9) & 1) == 0) {
                        sub_141650390(&local_138);
                    } else {
                        sub_141650600(&local_138);
                    }
                }
                v37 = (uint64_t)&local_58;
                v38 = 3;
                do {
                    v37 = v37 - 32;
                    v39 = *(uint32_u *)v37;
                    if ((uint8_t)(v39 & 0x1f) < 10) goto continue_b41;
                    if (((uint8_t)(v39 >> 9) & 1) == 0) {
                        sub_141650390(v37);
                    } else {
                        sub_141650600(v37);
                    }
                continue_b41:
                    v38 = v38 - 1;
                } while (v38 != 0);
                v23 = v23 + 1;
                if (v23 >= a1->f0x20_32) goto L_b71;
                v21 = (struct s_14166e060_35 *)local_118;
                v22 = (void *)local_110;
            }
            v40 = local_138;
            if ((uint8_t)(v40 & 0x1f) >= 10) {
                if (((uint8_t)(v40 >> 9) & 1) == 0) {
                    sub_141650390(&local_138);
                } else {
                    sub_141650600(&local_138);
                }
            }
            v41 = (uint64_t)&local_58;
            v42 = 3;
            do {
                v41 = v41 - 32;
                v43 = *(uint32_u *)v41;
                if ((uint8_t)(v43 & 0x1f) < 10) goto continue_b70;
                if (((uint8_t)(v43 >> 9) & 1) == 0) {
                    sub_141650390(v41);
                } else {
                    sub_141650600(v41);
                }
            continue_b70:
                v42 = v42 - 1;
            } while (v42 != 0);
        }
    L_b71:
        v44 = local_d8;
        v45 = v44 & 0x1f;
        if ((uint8_t)v45 < 10) {
            v4 = (struct class_142055c50 *)(uint64_t)v45;
        } else if (((uint8_t)(v44 >> 9) & 1) == 0) {
            v4 = (struct class_142055c50 *)sub_141650390(&local_d8);
        } else {
            v4 = (struct class_142055c50 *)sub_141650600(&local_d8);
        }
    }
    __security_check_cookie(local_58 ^ (uint64_t)local_178) /* likely */;
    return (uint64_t)v4;
}
