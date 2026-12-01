/* sub_14166e4e0 @ 0x14166e4e0
 * 1158 bytes, 78 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166e52a sub_141621d70
 *   0x14166e53d class_142027670::class_142027670
 *   0x14166e5b8 sub_141543270
 *   0x14166e64d sub_1416202b0
 *   0x14166e654 sub_141620270
 *   0x14166e6b9 sub_141617000
 *   0x14166e6eb sub_141633190
 *   0x14166e71a (indirect)
 *   0x14166e72d sub_141681680
 *   0x14166e74c sub_141650600
 *   0x14166e753 sub_141650390
 *   0x14166e772 sub_141650600
 *   0x14166e779 sub_141650390
 *   0x14166e7ae sub_141650600
 *   0x14166e7b5 sub_141650390
 *   0x14166e7ef sub_141613380
 *   0x14166e7fa sub_14165b0e0
 *   0x14166e80a sub_1413c5580
 *   0x14166e829 sub_141650600
 *   0x14166e830 sub_141650390
 *   0x14166e84f sub_141650600
 *   0x14166e856 sub_141650390
 *   0x14166e87e sub_141650600
 *   0x14166e885 sub_141650390
 *   0x14166e8ab sub_141650600
 *   0x14166e8b2 sub_141650390
 *   0x14166e8de sub_141650600
 *   0x14166e8e5 sub_141650390
 *   0x14166e907 sub_141650600
 *   0x14166e90e sub_141650390
 *   0x14166e926 sub_141613380
 *   0x14166e931 sub_14165b0e0
 *   0x14166e941 sub_1413c5580
 *   0x14166e94d __security_check_cookie
 * structure: 40 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142055a40 g_142055a40 addr|stored
 *   0x142055a68 g_142055a68 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14166e4e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166e4e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14166e4e0_38 * */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e4e0_0) == 36, "");

struct s_14166e4e0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e4e0_2) == 24, "");

struct s_14166e4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14166e4e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e4e0_32) == 48, "");

struct s_14166e4e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14166e4e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e4e0_33) == 136, "");

struct class_142055a68; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64 */

struct s_14166e4e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e4e0_34) == 64, "");

struct s_14166e4e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14166e4e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e4e0_35) == 48, "");

struct s_14166e4e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14166e4e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e4e0_36) == 136, "");

struct s_14166e4e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e4e0_37) == 520, "");

struct s_141633190_1; /* likely: accessed elsewhere (types.h) */

struct s_14166e4e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e4e0_38) == 177, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14166e4e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e4e0_39) == 28, "");

struct s_14166e4e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166e4e0_40) == 28, "");

// 0x14166e4e0 sub_14166e4e0 (1158 bytes)
// likely: the result (heuristic)
uint64_t sub_14166e4e0(struct s_14166e4e0_0 *a1, void *a2, struct s_14166e4e0_2 *a3, struct s_14166e4e0_2 *a4, uint64_t a5)
{
    struct s_14166e4e0_32 *v1;
    struct s_14166e4e0_33 *v2;
    struct class_142055a68 *v3, *v4, *v7;
    struct s_14166e4e0_34 *v5;
    uint64_t v6, v20, v29, v30, v34, v35, v38, v39;
    uint32_t v8, v9, v10, v12, v15, v17, v26, v27, v28, v31, v32, v33, v36, v37, v40, v41, v42, v45;
    bool v11;
    uint8_t v13;
    struct s_14166e4e0_2 *v14;
    uint128_t v16;
    struct s_14166e4e0_35 *v18;
    void *v19, *v23;
    struct s_141633190_1 *v21;
    struct s_14166e4e0_38 *v22, *v24, *v43;
    struct s_14166e4e0_39 *v25;
    struct s_14166e4e0_40 *v44;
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
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_78[32];
    uint64_t local_58;

    local_58 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_178;
    v1 = (struct s_14166e4e0_32 *)a5;
    local_118 = (uint64_t)v1;
    local_e0 = (uint64_t)a3;
    v2 = (struct s_14166e4e0_33 *)v1->f0x28_64;
    v3 = (struct class_142055a68 *)sub_141621d70(v2);
    if (v3 == NULL) {
        v4 = v3;
        v3 = NULL;
    } else {
        class_142027670__ctor((struct class_142027670 *)v3, v2);
        v3->vt = (void *)&g_142055a68;
        v5 = (struct s_14166e4e0_34 *)v2->f0x80_64;
        v6 = v5->f0x38_64;
        v3->f0x48_8 = 0;
        v3->f0x50_64 = (uint64_t)v5;
        v3->f0x40_64 = (uint64_t)&g_142055a40;
        v3->f0x58_64 = 0;
        v3->f0x60_64 = 0;
        v3->f0x68_64 = 0;
        v3->f0x70_64 = v6;
        v4 = (struct class_142055a68 *)&g_142055a40;
    }
    v7 = *(ptr_u *)a2;
    if (v3 != v7) {
        if (v7 != NULL) {
            if (((uint8_t)(uint64_t)v7 & 1) == 0) {
                v8 = v7->f0x20_32;
                if ((v8 & 0x3fffff) == 0) {
                    v4 = (struct class_142055a68 *)(uint64_t)v8;
                } else {
                    v7->f0x20_32 = v8 - 1;
                    v4 = (struct class_142055a68 *)sub_141543270(v7);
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
            v4 = (struct class_142055a68 *)(((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)v11);
            __security_check_cookie(local_58 ^ (uint64_t)local_178) /* likely */;
            return (uint64_t)v4;
        }
    }
    if (v9 >= 5) {
        if (v9 - 8 >= 4) {
            v12 = a4->f0x0_32 & 0x1f;
            if (v12 == 0 || (v12 - 12 <= 3 && a4->f0x10_64 == 0)) {
                v13 = 1;
            } else {
                v13 = 0;
            }
            v14 = v13 == 0 ? a4 : a3;
            v15 = v14->f0x0_32;
            v16 = *(uint128_u *)&v14->f0x10_64;
            local_d0 = v14->f0x8_64;
            local_d8 = v15;
            local_c8 = v16;
            if ((uint8_t)(v15 & 0x1f) >= 10) {
                if (((uint8_t)(v15 >> 9) & 1) == 0) {
                    sub_141620270(v14);
                } else {
                    sub_1416202b0(v14);
                }
            }
            v17 = a1->f0x20_32;
            v18 = (struct s_14166e4e0_35 *)local_118;
            v19 = *(ptr_u *)(*(uint64_u *)(v18->f0x28_64 + 128) + 512);
            local_110 = (uint64_t)v19;
            if (v17 != 0) {
                v20 = 0;
                for (;;) {
                    local_a8 = *(uint64_u *)(a1->f0x18_64 + (v20 << 3));
                    local_b8 = 4;
                    local_b0 = 0;
                    local_98 = 3;
                    local_90 = 0;
                    local_88 = v20;
                    sub_141617000(local_78, v18);
                    v21 = (struct s_141633190_1 *)local_e0;
                    v22 = (struct s_14166e4e0_38 *)a1->f0x10_64;
                    local_138 = 0;
                    local_130 = 0;
                    sub_141633190(v22, v21, &local_d8, &local_138, 3, &local_b8, 0);
                    if (*(uint8_t *)(a1->f0x10_64 + 176) != 0) break;
                    v23 = *(ptr_u *)v19;
                    local_100 = 0;
                    local_f8 = 0;
                    if ((uint8_t)VTCALL(v23, 12)(v19, &local_138, &local_100) /* likely */ == 0) {
                        v24 = (struct s_14166e4e0_38 *)a1->f0x10_64;
                        sub_14165b0e0(v24, sub_141613380(&local_110, 1034, v24));
                        v25 = (struct s_14166e4e0_39 *)local_108;
                        v26 = v25->f0x18_32;
                        v25->f0x18_32 = v26 - 1;
                        if (v26 == 1) {
                            sub_1413c5580(v25);
                        }
                        v27 = local_100;
                        if ((uint8_t)(v27 & 0x1f) >= 10) {
                            if (((uint8_t)(v27 >> 9) & 1) == 0) {
                                sub_141650390(&local_100);
                            } else {
                                sub_141650600(&local_100);
                            }
                        }
                        v28 = local_138;
                        if ((uint8_t)(v28 & 0x1f) >= 10) {
                            if (((uint8_t)(v28 >> 9) & 1) == 0) {
                                sub_141650390(&local_138);
                            } else {
                                sub_141650600(&local_138);
                            }
                        }
                        v29 = (uint64_t)&local_58;
                        v30 = 3;
                        do {
                            v29 = v29 - 32;
                            v31 = *(uint32_u *)v29;
                            if ((uint8_t)(v31 & 0x1f) < 10) goto continue_b59;
                            if (((uint8_t)(v31 >> 9) & 1) == 0) {
                                sub_141650390(v29);
                            } else {
                                sub_141650600(v29);
                            }
                        continue_b59:
                            v30 = v30 - 1;
                        } while (v30 != 0);
                        goto L_b71;
                    }
                    sub_141681680(v3, local_f0);
                    v32 = local_100;
                    if ((uint8_t)(v32 & 0x1f) >= 10) {
                        if (((uint8_t)(v32 >> 9) & 1) == 0) {
                            sub_141650390(&local_100);
                        } else {
                            sub_141650600(&local_100);
                        }
                    }
                    v33 = local_138;
                    if ((uint8_t)(v33 & 0x1f) >= 10) {
                        if (((uint8_t)(v33 >> 9) & 1) == 0) {
                            sub_141650390(&local_138);
                        } else {
                            sub_141650600(&local_138);
                        }
                    }
                    v34 = (uint64_t)&local_58;
                    v35 = 3;
                    do {
                        v34 = v34 - 32;
                        v36 = *(uint32_u *)v34;
                        if ((uint8_t)(v36 & 0x1f) < 10) goto continue_b41;
                        if (((uint8_t)(v36 >> 9) & 1) == 0) {
                            sub_141650390(v34);
                        } else {
                            sub_141650600(v34);
                        }
                    continue_b41:
                        v35 = v35 - 1;
                    } while (v35 != 0);
                    v20 = v20 + 1;
                    if (v20 >= a1->f0x20_32) goto L_b71;
                    v18 = (struct s_14166e4e0_35 *)local_118;
                    v19 = (void *)local_110;
                }
                v37 = local_138;
                if ((uint8_t)(v37 & 0x1f) >= 10) {
                    if (((uint8_t)(v37 >> 9) & 1) == 0) {
                        sub_141650390(&local_138);
                    } else {
                        sub_141650600(&local_138);
                    }
                }
                v38 = (uint64_t)&local_58;
                v39 = 3;
                do {
                    v38 = v38 - 32;
                    v40 = *(uint32_u *)v38;
                    if ((uint8_t)(v40 & 0x1f) < 10) goto continue_b70;
                    if (((uint8_t)(v40 >> 9) & 1) == 0) {
                        sub_141650390(v38);
                    } else {
                        sub_141650600(v38);
                    }
                continue_b70:
                    v39 = v39 - 1;
                } while (v39 != 0);
            }
        L_b71:
            v41 = local_d8;
            v42 = v41 & 0x1f;
            if ((uint8_t)v42 < 10) {
                v4 = (struct class_142055a68 *)(uint64_t)v42;
                __security_check_cookie(local_58 ^ (uint64_t)local_178) /* likely */;
                return (uint64_t)v4;
            }
            if (((uint8_t)(v41 >> 9) & 1) == 0) {
                v4 = (struct class_142055a68 *)sub_141650390(&local_d8);
                __security_check_cookie(local_58 ^ (uint64_t)local_178) /* likely */;
                return (uint64_t)v4;
            }
            v4 = (struct class_142055a68 *)sub_141650600(&local_d8);
            __security_check_cookie(local_58 ^ (uint64_t)local_178) /* likely */;
            return (uint64_t)v4;
        }
    }
    v43 = (struct s_14166e4e0_38 *)a1->f0x10_64;
    v4 = (struct class_142055a68 *)sub_14165b0e0(v43, sub_141613380(&local_110, 1034, v43));
    v44 = (struct s_14166e4e0_40 *)local_108;
    v45 = v44->f0x18_32;
    v44->f0x18_32 = v45 - 1;
    if (v45 == 1) {
        v4 = (struct class_142055a68 *)sub_1413c5580(v44);
    }
    __security_check_cookie(local_58 ^ (uint64_t)local_178) /* likely */;
    return (uint64_t)v4;
}
