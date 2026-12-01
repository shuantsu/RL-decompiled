/* sub_14094efb0 @ 0x14094efb0
 * 1038 bytes, 47 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094f017 sub_140395de0
 *   0x14094f02e sub_140324820
 *   0x14094f05b sub_140324820
 *   0x14094f06b sub_1404397c0
 *   0x14094f081 (indirect)
 *   0x14094f0a4 sub_1403963c0
 *   0x14094f0cc (indirect)
 *   0x14094f0f8 sub_1403963c0
 *   0x14094f109 sub_140d32860
 *   0x14094f153 _wcsnicmp (import)
 *   0x14094f192 sub_140d54840
 *   0x14094f1b1 (indirect)
 *   0x14094f1e2 sub_140944470
 *   0x14094f206 (indirect)
 *   0x14094f21e sub_1403963c0
 *   0x14094f23a sub_1403963c0
 *   0x14094f245 sub_1404397c0
 *   0x14094f25a sub_140324820
 *   0x14094f270 sub_1403963c0
 *   0x14094f28f (indirect)
 *   0x14094f2c7 sub_1402d7bd0
 *   0x14094f2ef sub_140324c10
 *   0x14094f315 (indirect)
 *   0x14094f389 sub_1403963c0
 *   0x14094f399 sub_1404397c0
 * structure: 22 ifs, 0 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cec550 u"Engine"
 *   0x141cec560 u"NetAlready"
 *   0x141cec578 u"Failed to create Net Driver"
 *   0x141cec5b0 u"Failed to listen: %s"
 *   0x141cec5e0 u"steamsockets"
 *   0x141cec600 u"Initialized RedirectNetDriver, for redirecting IP connection..."
 *   0x141cec6a0 u"RedirectNetDriver failed to listen: %s"
 *   0x141cec6f0 u"Failed to create Redirect Net Driver"
 *   0x141cec740 u"NetMode is now %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c173c g_1423c173c read 4
 *   0x1423de6c0 g_1423de6c0 read|write 8
 *   0x1423de6c8 g_1423de6c8 read|write 4
 *   0x1423de6cc g_1423de6cc read|write 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffcb0 g_1424ffcb0 read|write|stored 4
 * interface:
 *   signature: i32@rax sub_14094efb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094efb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094efb0_1) == 68, "");

struct s_14094efb0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094efb0_2) == 16, "");

struct s_14094efb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14094efb0_37 * */
    uint8_t _pad_0x90[152];
    uint64_t f0x128_64; /* struct s_14094efb0_33 * */
    uint8_t _pad_0x130[112];
    uint64_t f0x1a0_64; /* struct s_14094efb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094efb0_0) == 424, "");

struct s_14094efb0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094efb0_32) == 16, "");

struct s_14094efb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094efb0_33) == 256, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094efb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094efb0_34) == 26, "");

struct s_14094efb0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[580];
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094efb0_35) == 592, "");

struct s_14094efb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094efb0_36) == 1888, "");

struct s_14094efb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094efb0_37) == 104, "");

struct s_14094efb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
    uint8_t _pad_0x5d9[175];
    uint32_t f0x688_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094efb0_38) == 1676, "");

// 0x14094efb0 sub_14094efb0 (1038 bytes)
// likely: the result (heuristic)
int32_t sub_14094efb0(struct s_14094efb0_0 *a1, struct s_14094efb0_1 *a2, struct s_14094efb0_2 *a3)
{
    uint32_t v1;
    void *v2, *v4, *v11, *v18, *v22, *v24;
    struct s_14094efb0_33 *v3, *v17;
    uint64_t v5, v7, v14, v16, v23, v25, v27, v28;
    int32_t v6, v10, v19, v20, v21;
    struct s_14094efb0_34 *v8;
    uint16_t v9;
    struct s_14094efb0_35 *v12, *v13;
    struct s_1403963c0_0 *v15;
    struct s_14094efb0_32 *v26;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_98[32];
    uint32_t local_78;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_a8 = (uint64_t)&g_1424ffcb0;
    v1 = *(uint32_u *)&g_1424ffcb0;
    local_a0 = v1;
    *(uint32_u *)&g_1424ffcb0 = 1;
    if (a1->f0x128_64 == 0) {
        v2 = *(ptr_u *)&g_1424fb810;
        v3 = (struct s_14094efb0_33 *)VCALL(v2, 86)(v2) /* likely */;
        a1->f0x128_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v4 = (void *)(a1 == NULL ? 0 : (uint64_t)a1 + 96);
            shadow_0 = (uint64_t)v4;
            if ((uint32_t)VCALL(v3, 85)(v3, v4, a2, a3) /* likely */ != 0) {
                if ((uint32_t)sub_140d32860() == 0) {
                    if ((int32_t)a2->f0x40_32 < 1) goto L_b38;
                    v5 = 0;
                    v6 = 0;
                    do {
                        v7 = a2->f0x38_64 + v5;
                        if (*(uint32_u *)(v7 + 8) == 0) {
                            v8 = (struct s_14094efb0_34 *)&g_141a682c0;
                        } else {
                            v8 = *(ptr_u *)v7;
                        }
                        if ((uint32_t)_wcsnicmp(v8, u"steamsockets", 12) /* likely */ != 0) goto continue_14094f173;
                        if (v8->f0x16_16 != 61) {
                            v9 = v8->f0x18_16;
                            if (v9 != 61 && v9 != 0) goto continue_14094f173;
                        }
                        if ((uint64_t)v8 == 0xffffffffffffffe8) goto L_b38;
                        if ((uint32_t)sub_140d326a0() == 0) goto L_b38;
                        v4 = (void *)shadow_0;
                        goto L_b30;
                    continue_14094f173:
                        v10 = v6 + 1;
                        v5 = v5 + 16;
                        v6 = v10;
                    } while (v6 < (int32_t)a2->f0x40_32);
                    goto L_b38;
                }
            L_b30:
                v11 = *(ptr_u *)&g_1424fb810;
                v12 = (struct s_14094efb0_35 *)VCALL(v11, 86)(v11) /* likely */;
                a1->f0x1a0_64 = (uint64_t)v12;
                if (v12 == NULL) {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to create Redirect Net Driver") /* likely */;
                } else {
                    v12->f0x24c_32 = 1;
                    local_b8 = 0;
                    *(uint64_u *)local_b0 = 0;
                    sub_140944470(local_98, 0);
                    local_78 = a2->f0x20_32;
                    v13 = (struct s_14094efb0_35 *)a1->f0x1a0_64;
                    v14 = VCALL(v13, 85)(v13, v4, local_98, &local_b8) /* likely */;
                    v15 = *(ptr_u *)&g_1422b1420;
                    if ((uint32_t)v14 == 0) {
                        sub_1403963c0(v15, u"RedirectNetDriver failed to listen: %s", *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0) /* likely */;
                    } else {
                        sub_1403963c0(v15, u"Initialized RedirectNetDriver, for redirecting IP connections to Steam sockets") /* likely */;
                    }
                    sub_1404397c0(local_98);
                    *(uint64_u *)local_b0 = 0;
                    v16 = local_b8;
                    if (v16 != 0) {
                        sub_140324820(v16) /* likely */;
                    }
                }
            L_b38:
                v17 = (struct s_14094efb0_33 *)a1->f0x128_64;
                if (*(uint32_u *)&g_1423c173c == 0) {
                    v18 = (void *)v17->f0xe0_64;
                    VCALL(v18, 85)(v18) /* likely */;
                    v17 = (struct s_14094efb0_33 *)a1->f0x128_64;
                }
                v19 = *(uint32_u *)&g_1423de6c8;
                v20 = *(uint32_u *)&g_1423de6cc;
                v21 = v19 + 1;
                *(uint32_u *)&g_1423de6c8 = v21;
                if (v21 <= v20) {
                    v22 = *(ptr_u *)&g_1423de6c0;
                } else {
                    v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 8);
                    v22 = *(ptr_u *)&g_1423de6c0;
                    *(uint32_u *)&g_1423de6cc = v23;
                    if (v22 != NULL || (int32_t)v23 >= 1) {
                        v22 = (void *)sub_140324c10(v22, (uint32_t)(v23 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1423de6c0 = v22;
                    }
                }
                *(uint64_u *)(v22 + ((int64_t)v19 << 3)) = v17 == NULL ? 0 : (uint64_t)v17 + 104;
                v24 = *(ptr_u *)&g_1424fb810;
                VCALL(v24, 85)(v24) /* likely */;
                *(uint8_t *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1496) = (*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1880) != 0) + 1;
                *(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1672) = *(uint32_u *)(a1->f0x128_64 + 252);
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"NetMode is now %d", *(uint8_t *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1496)) /* likely */;
                *(uint32_u *)&g_1424ffcb0 = v1;
                sub_1404397c0(a2);
                return 1;
            }
            if (a3->f0x8_32 == 0) {
                v25 = (uint64_t)&g_141a682c0;
            } else {
                v25 = a3->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to listen: %s", v25) /* likely */;
            a1->f0x128_64 = 0;
        } else {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Failed to create Net Driver") /* likely */;
        }
    } else {
        v26 = (struct s_14094efb0_32 *)sub_140395de0(&local_b8, u"NetAlready", u"Engine", 0);
        if ((void *)a3 != v26) {
            v27 = a3->f0x0_64;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
            }
            a3->f0x0_64 = v26->f0x0_64;
            v26->f0x0_64 = 0;
            a3->f0x8_32 = v26->f0x8_32;
            a3->f0xc_32 = v26->f0xc_32;
            v26->f0x8_64 = 0;
        }
        *(uint64_u *)local_b0 = 0;
        v28 = local_b8;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
        }
    }
    *(uint32_u *)&g_1424ffcb0 = v1;
    sub_1404397c0(a2);
    return 0;
}
