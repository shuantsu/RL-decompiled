/* sub_140e2d310 @ 0x140e2d310
 * 1452 bytes, 86 blocks, 395 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2d360 sub_140bde880
 *   0x140e2d3ac sub_1406a4140
 *   0x140e2d3ec sub_140324c10
 *   0x140e2d40d memcpy (import)
 *   0x140e2d41c sub_1403c4d50
 *   0x140e2d446 sub_140396550
 *   0x140e2d471 sub_1402ee560
 *   0x140e2d48c sub_1402ee560
 *   0x140e2d4a7 sub_1402ee560
 *   0x140e2d4d6 sub_140396550
 *   0x140e2d4e9 sub_140324820
 *   0x140e2d4ff sub_140324820
 *   0x140e2d56b sub_140324c10
 *   0x140e2d596 memcpy (import)
 *   0x140e2d5b4 sub_140e61430
 *   0x140e2d5be sub_1403378d0
 *   0x140e2d5d6 sub_1403a51f0
 *   0x140e2d5ea sub_1402ee560
 *   0x140e2d605 sub_1402ee560
 *   0x140e2d628 sub_1403963c0
 *   0x140e2d63b sub_140324820
 *   0x140e2d651 sub_140324820
 *   0x140e2d683 sub_140324c10
 *   0x140e2d699 memcpy (import)
 *   0x140e2d6c1 sub_140324c10
 *   0x140e2d6d7 sub_140324820
 *   0x140e2d707 sub_1402fff30
 *   0x140e2d726 sub_1402ee560
 *   0x140e2d750 sub_140396550
 *   0x140e2d776 sub_1402ee560
 *   0x140e2d7a0 sub_140396550
 *   0x140e2d7b7 sub_140324820
 *   0x140e2d7d0 (indirect)
 *   0x140e2d7e8 sub_140324820
 *   0x140e2d81b sub_140324c10
 *   0x140e2d83c memcpy (import)
 *   0x140e2d84b sub_1403c4d50
 *   0x140e2d874 sub_140396550
 *   0x140e2d887 sub_140324820
 *   0x140e2d898 sub_140324820
 * structure: 37 ifs, 0 switches, 1 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e4fb50 u"%s received invalid message header"
 *   0x141e4fba0 u"%s could not find message class %s"
 *   0x141e4fbf0 u"%s class %s is not a child of expected class %s"
 *   0x141e4fc80 u"%s unable to uncompress message of type %s"
 *   0x141e4fce0 u"%s received invalid message data %s"
 *   0x141e4fd30 u"%s could not construct message object for class %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140e2d310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e2d310_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402ee560_0; /* likely: accessed elsewhere (types.h) */

struct s_140e2d310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d310_0) == 128, "");

struct s_140e2d310_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d310_2) == 12, "");

struct s_140e2d310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2d310_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d310_32) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e2d310_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d310_33) == 12, "");

struct s_140e2d310_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d310_34) == 12, "");

struct s_140e2d310_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d310_35) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e2d310_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d310_36) == 12, "");

struct s_140e2d310_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d310_37) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140e2d310_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d310_38) == 12, "");

struct s_140e2d310_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2d310_39) == 12, "");

// 0x140e2d310 sub_140e2d310 (1452 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140e2d310(struct s_140e2d310_0 *a1, struct s_1402ee560_0 *a2, struct s_140e2d310_2 *a3, void *a4)
{
    void *v1, *v4, *v40, *v41;
    uint32_t v2, v3, v6, v25, v47;
    struct s_140e2d310_32 *v5, *v10;
    uint64_t v7, v9, v12, v14, v16, v17, v18, v27, v29, v31, v32, v33, v34, v36, v37, v39, v43, v45, v46,
        v48;
    int32_t v8, v19, v23, v24, v35, v38, v49;
    struct s_140e2d310_33 *v11;
    struct s_140e2d310_34 *v13;
    struct s_140e2d310_35 *v15;
    int64_t v20, v21, v26;
    uint8_t v22;
    struct s_140e2d310_36 *v28;
    struct s_140e2d310_37 *v30;
    struct s_140e2d310_39 *v42;
    struct s_140e2d310_38 *v44;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    local_58 = a3->f0x0_64;
    *(uint32_u *)local_50 = a3->f0x8_32;
    local_48 = 0;
    local_40 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    sub_140bde880(&local_58, &local_78);
    v1 = (void *)local_78;
    v2 = local_40;
    shadow_2 = v2;
    if (v2 == 0) {
        v3 = *(uint32_u *)local_70;
        if ((v3 == 0 ? 0 : v3 - 1) != 0) {
            v4 = v3 != 0 ? v1 : (void *)&g_141a682c0;
            v5 = (struct s_140e2d310_32 *)sub_1406a4140(0, v4, 0, 0, 0);
            if (v5 == NULL) {
                if (a1->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a1 + 72, &local_98);
                    v6 = *(uint32_u *)local_90;
                } else {
                    local_98 = 0;
                    *(uint32_u *)local_90 = 16;
                    *(uint32_u *)&local_90[4] = 16;
                    v7 = sub_140324c10(0, 32, 8) /* likely */;
                    local_98 = v7;
                    v8 = *(uint32_u *)local_90;
                    if (v8 == 0) {
                        v6 = v8;
                    } else {
                        memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                        v6 = *(uint32_u *)local_90;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 219, u"%s could not find message class %s", v6 != 0 ? local_98 : (uint64_t)&g_141a682c0, v4) /* likely */;
                *(uint64_u *)local_90 = 0;
                v9 = local_98;
                goto L_b80;
            }
            v10 = v5;
            while ((void *)v10 != a2) {
                v10 = (struct s_140e2d310_32 *)v10->f0x80_64;
                if (v10 == NULL) {
                    v11 = (struct s_140e2d310_33 *)sub_1402ee560(a2, &local_58);
                    if (v11->f0x8_32 == 0) {
                        v12 = (uint64_t)&g_141a682c0;
                    } else {
                        v12 = v11->f0x0_64;
                    }
                    v13 = (struct s_140e2d310_34 *)sub_1402ee560(v5, &local_68);
                    if (v13->f0x8_32 == 0) {
                        v14 = (uint64_t)&g_141a682c0;
                    } else {
                        v14 = v13->f0x0_64;
                    }
                    v15 = (struct s_140e2d310_35 *)sub_1402ee560(a1, &local_98);
                    if (v15->f0x8_32 == 0) {
                        v16 = (uint64_t)&g_141a682c0;
                    } else {
                        v16 = v15->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 219, u"%s class %s is not a child of expected class %s", v16, v14, v12) /* likely */;
                    *(uint64_u *)local_90 = 0;
                    v17 = local_98;
                    if (v17 != 0) {
                        sub_140324820(v17) /* likely */;
                        local_98 = 0;
                    }
                    local_60 = 0;
                    v18 = local_68;
                    if (v18 != 0) {
                        sub_140324820(v18) /* likely */;
                        local_68 = 0;
                    }
                    *(uint64_u *)local_50 = 0;
                    v9 = local_58;
                    goto L_b80;
                }
            }
            v19 = *(uint32_u *)local_50;
            local_98 = v19;
            v20 = local_48;
            v21 = v20 + 1;
            if (v21 > v19) {
                shadow_2 = 1;
                v21 = v20;
                v22 = 0;
            } else {
                v22 = *(uint8_t *)(v20 + local_58);
            }
            v23 = v19 - (uint32_t)v21;
            v24 = v23 < 1 ? 0 : v23;
            local_88 = 0;
            *(uint32_u *)local_80 = v24;
            *(uint32_u *)&local_80[4] = v24;
            if (v24 < 1) {
                v25 = v24;
                v26 = v19;
                v27 = 0;
            } else {
                v27 = sub_140324c10(0, (uint32_t)v24, 8) /* likely */;
                local_88 = v27;
                v25 = *(uint32_u *)local_80;
                v26 = local_98;
            }
            if ((int32_t)v25 + v21 > v26) {
                shadow_2 = 1;
            } else {
                memcpy(v27, local_58 + v21, v25) /* likely */;
            }
            if (v22 != 0) {
                if (a1->f0x78_64 == 0) {
                    sub_1403378d0(sub_140e61430(), 0);
                }
                local_98 = 0;
                *(uint64_u *)local_90 = 0;
                if ((uint32_t)sub_1403a51f0(&local_88, &local_98) == 0) {
                    v28 = (struct s_140e2d310_36 *)sub_1402ee560(v5, &local_58);
                    if (v28->f0x8_32 == 0) {
                        v29 = (uint64_t)&g_141a682c0;
                    } else {
                        v29 = v28->f0x0_64;
                    }
                    v30 = (struct s_140e2d310_37 *)sub_1402ee560(a1, &local_68);
                    if (v30->f0x8_32 == 0) {
                        v31 = (uint64_t)&g_141a682c0;
                    } else {
                        v31 = v30->f0x0_64;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s unable to uncompress message of type %s", v31, v29) /* likely */;
                    local_60 = 0;
                    v32 = local_68;
                    if (v32 != 0) {
                        sub_140324820(v32) /* likely */;
                        local_68 = 0;
                    }
                    *(uint64_u *)local_50 = 0;
                    v33 = local_58;
                    if (v33 != 0) {
                        sub_140324820(v33) /* likely */;
                    }
                    *(uint64_u *)local_90 = 0;
                    v34 = local_98;
                    goto L_b66;
                }
                v35 = *(uint32_u *)local_90;
                *(uint32_u *)local_80 = 0;
                if (v35 < 1) {
                    if (*(uint32_u *)&local_80[4] != 0) {
                        *(uint32_u *)&local_80[4] = 0;
                        v36 = local_88;
                        if (v36 != 0) {
                            local_88 = sub_140324c10(v36, 0, 8) /* likely */;
                        }
                    }
                } else {
                    v37 = local_88;
                    if (*(uint32_u *)&local_80[4] == (uint32_t)v35) {
                        v38 = v35;
                    } else {
                        *(uint32_u *)&local_80[4] = v35;
                        v37 = sub_140324c10(v37, (uint32_t)v35, 8) /* likely */;
                        local_88 = v37;
                        v38 = *(uint32_u *)local_90;
                    }
                    memcpy(v37, local_98, (int64_t)v38) /* likely */;
                    *(uint32_u *)local_80 = *(uint32_u *)local_90;
                }
                *(uint64_u *)local_90 = 0;
                v39 = local_98;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                }
            }
            local_98 = 0;
            v40 = (void *)sub_1402fff30(v5, shadow_3, local_98, 0, 0, 0, 0);
            if (shadow_2 == 0) {
                if (v40 != NULL) {
                    v41 = (void *)a1->f0x70_64;
                    VCALL(v41, 79)(v41, v40, &local_88) /* likely */;
                    goto L_b70;
                }
                v42 = (struct s_140e2d310_39 *)sub_1402ee560(a1, &local_58);
                if (v42->f0x8_32 == 0) {
                    v43 = (uint64_t)&g_141a682c0;
                } else {
                    v43 = v42->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 219, u"%s could not construct message object for class %s", v43, v4) /* likely */;
                *(uint64_u *)local_50 = 0;
                v34 = local_58;
            } else {
                v44 = (struct s_140e2d310_38 *)sub_1402ee560(a1, &local_58);
                if (v44->f0x8_32 == 0) {
                    v45 = (uint64_t)&g_141a682c0;
                } else {
                    v45 = v44->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 219, u"%s received invalid message data %s", v45, v4) /* likely */;
                *(uint64_u *)local_50 = 0;
                v34 = local_58;
            }
        L_b66:
            if (v34 == 0) {
                v40 = NULL;
            } else {
                sub_140324820(v34) /* likely */;
                v40 = NULL;
            }
        L_b70:
            *(uint64_u *)local_80 = 0;
            v46 = local_88;
            if (v46 != 0) {
                sub_140324820(v46) /* likely */;
                local_88 = 0;
            }
            goto L_b83;
        }
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_98);
        v47 = *(uint32_u *)local_90;
    } else {
        local_98 = 0;
        *(uint32_u *)local_90 = 16;
        *(uint32_u *)&local_90[4] = 16;
        v48 = sub_140324c10(0, 32, 8) /* likely */;
        local_98 = v48;
        v49 = *(uint32_u *)local_90;
        if (v49 == 0) {
            v47 = v49;
        } else {
            memcpy(v48, u"<uninitialized>", (int64_t)v49 << 1) /* likely */;
            v47 = *(uint32_u *)local_90;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 219, u"%s received invalid message header", v47 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_90 = 0;
    v9 = local_98;
L_b80:
    if (v9 == 0) {
        v40 = NULL;
    } else {
        sub_140324820(v9) /* likely */;
        v40 = NULL;
    }
L_b83:
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return v40;
}
