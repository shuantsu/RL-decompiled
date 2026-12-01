/* sub_14080b080 @ 0x14080b080
 * 1187 bytes, 50 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080b0ba (indirect)
 *   0x14080b0f8 sub_140324c10
 *   0x14080b118 memcpy (import)
 *   0x14080b13e sub_140338f40
 *   0x14080b14a sub_14033a0d0
 *   0x14080b163 sub_1403bd850
 *   0x14080b17e sub_1403963c0
 *   0x14080b1aa sub_14043c8f0
 *   0x14080b21b sub_1405b7a40
 *   0x14080b227 sub_1405bb5d0
 *   0x14080b378 sub_14073dc20
 *   0x14080b3e0 sub_140338f40
 *   0x14080b3ec sub_14033a0d0
 *   0x14080b409 sub_1403bda00
 *   0x14080b44c sub_14073dc20
 *   0x14080b48b sub_1405c8ff0
 *   0x14080b4a9 (indirect)
 *   0x14080b4b8 sub_14094d1d0
 *   0x14080b4c0 sub_140730ec0
 *   0x14080b4d2 (indirect)
 *   0x14080b4e9 (indirect)
 *   0x14080b4f9 sub_140324820
 * structure: 30 ifs, 0 switches, 5 loops, 11 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141ca2890 u"Failed to find scout class for path building!"
 *   0x141ca28f0 u"AIController"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1423de378 g_1423de378 read|write 8
 *   0x1424f7e20 g_1424f7e20 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fe9e0 g_1424fe9e0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14080b080()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080b080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2024];
    uint64_t f0x7e8_64;
    uint32_t f0x7f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b080_32) == 2036, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14080b080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b080_33) == 144, "");

struct s_14080b080_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_14080b080_35 * */
    uint8_t _pad_0x58[160];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[156];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[248];
    uint64_t f0x2a0_64; /* struct s_14080b080_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b080_34) == 680, "");

struct s_14080b080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14080b080_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b080_35) == 136, "");

struct s_14080b080_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b080_36) == 1228, "");

struct s_14080b080_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b080_37) == 160, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14080b080_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b080_38) == 160, "");

struct s_14080b080_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b080_39) == 24, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140730ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x14080b080 sub_14080b080 (1187 bytes)
// likely: the result (heuristic)
void *sub_14080b080(void)
{
    void *v1, *v4, *v5, *v10, *v17, *v27;
    struct s_14080b080_32 *v2;
    int32_t v3, v12, v14, v19, v21, v22, v23;
    struct s_14073dc20_1 *v6;
    uint32_t v7, v11, v13;
    struct s_14080b080_33 *v8;
    struct s_14080b080_34 *v9;
    struct s_14080b080_35 *v15, *v16;
    struct s_14080b080_36 *v18;
    uint64_t v20, v26, v29, v30;
    bool v24;
    struct s_14080b080_37 *v25;
    struct s_14073dc20_1 *v28;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_8c;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_74;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[8];
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424fe9e0;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
            return v1;
        }
    }
    v2 = *(ptr_u *)&g_1424fb810;
    v3 = v2->f0x7f0_32;
    local_68 = 0;
    local_60 = v3;
    local_5c = v3;
    if (v3 < 1) {
        v4 = NULL;
    } else {
        v4 = (void *)sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_68 = (uint64_t)v4;
    }
    if (v3 != 0) {
        memcpy(v4, v2->f0x7e8_64, (int64_t)v3 << 1) /* likely */;
    }
    v5 = *(ptr_u *)&g_1423de378;
    if (v5 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v5 = *(ptr_u *)&g_1423de378;
    }
    v6 = (struct s_14073dc20_1 *)sub_1403bd850(v5, 0xffffffffffffffff, v3 != 0 ? (uint64_t)v4 : (uint64_t)&g_141a682c0, 0);
    if (v6 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to find scout class for path building!") /* likely */;
    }
    local_58 = 0xffffffff;
    *(uint64_u *)local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_40 = (uint64_t)&shadow_0;
    local_38 = (uint64_t)&shadow_0;
    sub_14043c8f0(&local_58);
    v7 = *(uint32_u *)&local_54[4];
    v8 = *(ptr_u *)&g_1424ffc98;
    if (v7 == 0) {
        v1 = NULL;
        v9 = (struct s_14080b080_34 *)local_48;
        v10 = *(ptr_u *)&g_1424f7e20;
        v11 = *(uint32_u *)&g_1423c1738;
        v12 = *(uint32_u *)local_54;
        v13 = v7;
        v14 = local_58;
        for (;;) {
            if (v1 != NULL) goto L_b46;
            if (v6 != NULL) {
                v15 = (struct s_14080b080_35 *)v9->f0x50_64;
                if (v15 == NULL) goto L_b26;
                while ((void *)v15 != v6) {
                    v15 = (struct s_14080b080_35 *)v15->f0x80_64;
                    if (v15 == NULL) goto L_b26;
                }
            }
            if (v9 == NULL) {
                v1 = NULL;
            } else {
                if (v10 == NULL) {
                    *(uint64_u *)&g_1424f7e20 = sub_1405b7a40(u"Engine");
                    sub_1405bb5d0();
                    v8 = *(ptr_u *)&g_1424ffc98;
                    v11 = *(uint32_u *)&g_1423c1738;
                    v10 = *(ptr_u *)&g_1424f7e20;
                    if (v10 == NULL) {
                        v1 = (void *)v9;
                        goto L_b26;
                    }
                }
                v16 = (struct s_14080b080_35 *)v9->f0x50_64;
                if (v16 == NULL) {
                    v1 = NULL;
                } else {
                    while (v16 != v10) {
                        v16 = (struct s_14080b080_35 *)v16->f0x80_64;
                        if (v16 == NULL) {
                            v1 = NULL;
                            goto L_b26;
                        }
                    }
                    v1 = (void *)v9;
                }
            }
        L_b26:
            v17 = (void *)v8->f0x78_64;
            v18 = *(ptr_u *)(v17 + ((int64_t)v12 << 3));
            v19 = v18->f0x68_32;
            if (v13 == 0) {
                v9 = NULL;
                v20 = v14;
                for (;;) {
                    if (v9 != NULL) goto continue_b40;
                    for (;;) {
                        if (v18->f0x4c8_32 == 0 || v11 != 0) {
                            v21 = v14 + 1;
                            v20 = v20 + 1;
                            if (v21 < v19) {
                                v14 = v21;
                                goto L_b36;
                            }
                            v14 = v21;
                        }
                        v22 = v12 + 1;
                        if (v22 >= (int32_t)v8->f0x80_32) {
                            v13 = 1;
                            v12 = 0;
                            v14 = 0;
                            goto continue_b40;
                        }
                        v18 = *(ptr_u *)(v17 + ((int64_t)v22 << 3));
                        v23 = v18->f0x68_32;
                        if (v18->f0x4c8_32 != 0 && v11 == 0) {
                            v19 = v23;
                            v12 = v22;
                            break;
                        }
                        v24 = (uint64_t)v18 != v8->f0x88_64;
                        if (v24 >= v23) {
                            v14 = v24;
                            v20 = v24;
                            v19 = v23;
                            v12 = v22;
                            break;
                        }
                        v20 = v24;
                        v14 = v24;
                        v19 = v23;
                        v12 = v22;
                    L_b36:
                        v9 = *(ptr_u *)(v18->f0x60_64 + (v20 << 3));
                        if (v9 != NULL) goto continue_b40;
                    }
                }
            }
        L_14080b312:
            if (v1 != NULL) goto L_b46;
            break;
        continue_b40:
            if (v13 != 0) goto L_14080b312;
        }
    }
    local_98 = 0;
    local_90 = 0;
    local_8c = 0;
    local_84 = 0;
    shadow_0 = 0;
    v1 = (void *)sub_14073dc20(v8, v6, shadow_0, &local_8c, &local_98, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)(v1 + 16) = *(uint64_u *)(v1 + 16) | 0x400000000000;
    v25 = *(ptr_u *)&g_1424ffc98;
    v26 = v25->f0x98_64;
    v25->f0x98_64 = v25->f0x88_64;
    local_80 = 0;
    local_78 = 0;
    local_74 = 0;
    local_6c = 0;
    shadow_0 = 0;
    v27 = *(ptr_u *)&g_1423de378;
    if (v27 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v27 = *(ptr_u *)&g_1423de378;
    }
    v28 = (struct s_14073dc20_1 *)sub_1403bd850(v27, 0xffffffffffffffff, u"AIController", 0);
    *(uint64_u *)(v1 + 672) = sub_14073dc20(*(uint64_u *)&g_1424ffc98, v28, shadow_0, &local_74, &local_80, 0, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 152) = v26;
    v29 = *(uint64_u *)(v1 + 672) + 16;
    *(uint64_u *)v29 = *(uint64_u *)v29 | 0x400000000000;
L_b46:
    sub_1405c8ff0(v1, 1, 1, (*(uint32_u *)(v1 + 248) >> 11) & 1);
    *(uint32_u *)(v1 + 252) = *(uint32_u *)(v1 + 252) | 0x8000000;
    VCALL(v1, 115)(v1, 1, 1) /* likely */;
    *(uint64_u *)(v1 + 416) = sub_140730ec0(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0));
    VCALL(v1, 117)(v1) /* likely */;
    *(uint32_u *)(v1 + 256) = *(uint32_u *)(v1 + 256) | 0x80000;
    VCALL(v1, 265)(v1) /* likely */;
    v30 = local_68;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return v1;
}
