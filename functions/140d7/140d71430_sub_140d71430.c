/* sub_140d71430 @ 0x140d71430
 * 1078 bytes, 52 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7148c sub_1403391c0
 *   0x140d71498 sub_14033a300
 *   0x140d714a7 sub_140308680
 *   0x140d714b7 sub_14033ebb0
 *   0x140d714e1 (indirect)
 *   0x140d7150e EOS_Ecom_GetOfferCount (import)
 *   0x140d71547 EOS_Ecom_CopyOfferByIndex (import)
 *   0x140d7156e sub_14038eaa0
 *   0x140d71589 sub_1403a6150
 *   0x140d715af sub_14038f780
 *   0x140d71604 sub_14038eaa0
 *   0x140d7161f wcslen (import)
 *   0x140d7164c sub_140324c10
 *   0x140d71669 memcpy (import)
 *   0x140d71692 sub_14038f780
 *   0x140d716c9 sub_140d89430
 *   0x140d716e5 sub_140324820
 *   0x140d71714 sub_140324820
 *   0x140d71733 sub_140d89430
 *   0x140d7174f sub_140324820
 *   0x140d7177e sub_140324820
 *   0x140d717b7 (indirect)
 *   0x140d717cd sub_140324820
 *   0x140d717e6 sub_140324820
 *   0x140d717fd sub_140324820
 *   0x140d7180c EOS_Ecom_CatalogOffer_Release (import)
 *   0x140d7182e (indirect)
 *   0x140d71835 sub_14030ad50
 *   0x140d71845 __security_check_cookie
 * structure: 28 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423db628 g_1423db628 read 8
 *   0x1423de3a0 g_1423de3a0 read|write 8
 * interface:
 *   signature: i64@rax sub_140d71430(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d71430_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140d71430_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71430_0) == 24, "");

struct s_140d71430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_140d71430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71430_32) == 40, "");

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033ebb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d71430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71430_33) == 1168, "");

struct s_140d71430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71430_34) == 24, "");

struct s_140d71430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71430_35) == 264, "");

struct s_140d71430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71430_36) == 64, "");

struct s_140d71430_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71430_37) == 264, "");

struct s_140d71430_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71430_38) == 108, "");

struct s_140d71430_39 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d71430_39) == 16, "");

struct s_140d71430_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71430_40) == 116, "");

struct s_140d71430_41 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d71430_41) == 16, "");

struct s_140d71430_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d71430_42) == 77, "");

// 0x140d71430 sub_140d71430 (1078 bytes)
// likely: the result (heuristic)
uint64_t sub_140d71430(struct s_140d71430_0 *a1)
{
    struct s_140d71430_32 *v1;
    struct s_1403016d0_0 *v2;
    struct s_1403078b0_1 *v3;
    struct s_14033ebb0_0 *v4;
    void *v5, *v8, *v12, *v13, *v17, *v24;
    uint32_t v6, v7, v27;
    uint64_t v9, v10, v11, v14, v15, v16, v19, v20, v22, v23, v25, v26, v28;
    struct s_140d71430_39 *v18;
    struct s_140d71430_41 *v21;
    uint8_t local_348[48];
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[8];
    uint8_t local_300[16];
    uint8_t local_2f0[16];
    uint8_t local_2e0[16];
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint8_t local_2b0[8];
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    if (a1->f0x0_32 == 19) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_348;
    }
    v1 = (struct s_140d71430_32 *)a1->f0x8_64;
    v2 = *(ptr_u *)&g_1423db628;
    v3 = *(ptr_u *)&g_1423de3a0;
    if (v3 == NULL) {
        *(uint64_u *)&g_1423de3a0 = sub_1403391c0(u"Core");
        sub_14033a300();
        v3 = *(ptr_u *)&g_1423de3a0;
    }
    v4 = (struct s_14033ebb0_0 *)sub_140308680(v2, v3);
    sub_14033ebb0(v4, &local_278, v1->f0x18_32);
    if (a1->f0x0_32 == 0 && local_270 != 0) {
        v5 = (void *)local_278;
        if (v5 != NULL) {
            if ((uint32_t)VCALL(v5, 14)(v5) /* likely */ == 0) {
                local_288 = 1;
                local_280 = a1->f0x10_64;
                v6 = (uint32_t)EOS_Ecom_GetOfferCount(*(uint64_u *)(v1->f0x20_64 + 1160), &local_288) /* likely */;
                local_2c0 = 3;
                *(uint64_u *)local_2b0 = 0;
                local_2b8 = a1->f0x10_64;
                if (v6 != 0) {
                    do {
                        v7 = (uint32_t)EOS_Ecom_CopyOfferByIndex(*(uint64_u *)(v1->f0x20_64 + 1160), &local_2c0, &local_318) /* likely */;
                        if (v7 != 0 && v7 != 4001 && v7 != 4003) goto continue_b49;
                        sub_1403a6150(&local_2d0, *(uint64_u *)(sub_14038eaa0(local_258, *(uint64_u *)(local_318 + 16)) + 256), 1);
                        v8 = (void *)local_158;
                        if (v8 != NULL) {
                            *(uint16_u *)v8 = 0;
                            if (local_158 != (uint64_t)local_258) {
                                sub_14038f780();
                            }
                        }
                        v9 = v1->f0x8_64;
                        v10 = v9 + ((int64_t)(int32_t)v1->f0x10_32 << 3);
                        if (v9 >= v10) goto continue_b49;
                        v11 = local_2d0;
                        v12 = (void *)v9;
                        while (*(uint64_u *)v12 != v11) {
                            v12 = v12 + 8;
                            if ((uint64_t)v12 >= v10) goto continue_b49;
                        }
                        if ((uint32_t)(((uint64_t)v12 - v9) >> 3) == -1) goto continue_b49;
                        v13 = *(ptr_u *)(sub_14038eaa0(local_148, *(uint64_u *)(local_318 + 56)) + 256);
                        if (v13 == NULL || *(uint16_u *)v13 == 0) {
                            v14 = 0;
                        } else {
                            v14 = (uint32_t)(wcslen(v13) /* likely */ + 1);
                        }
                        local_310 = 0;
                        *(uint32_u *)local_308 = v14;
                        *(uint32_u *)&local_308[4] = v14;
                        if ((int32_t)v14 < 1) {
                            v15 = 0;
                            v16 = 0;
                        } else {
                            v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                            local_310 = v15;
                            v16 = v15;
                        }
                        if ((uint32_t)v14 != 0) {
                            memcpy(v15, v13, (int64_t)(int32_t)v14 << 1) /* likely */;
                        }
                        v17 = (void *)local_48;
                        if (v17 != NULL) {
                            *(uint16_u *)v17 = 0;
                            if (local_48 != (uint64_t)local_148) {
                                sub_14038f780();
                            }
                        }
                        *(uint128_u *)local_300 = 0;
                        *(uint128_u *)local_2f0 = 0;
                        *(uint128_u *)local_2e0 = 0;
                        *(uint64_u *)local_300 = local_2d0;
                        v18 = (struct s_140d71430_39 *)sub_140d89430(v1->f0x20_64, &local_2a8, &local_310, *(uint32_u *)(local_318 + 104));
                        if ((void *)&local_300[8] != v18) {
                            v19 = *(uint64_u *)&local_300[8];
                            if (v19 != 0) {
                                sub_140324820(v19) /* likely */;
                            }
                            *(uint64_u *)&local_300[8] = v18->f0x0_64;
                            v18->f0x0_64 = 0;
                            *(uint32_u *)local_2f0 = v18->f0x8_32;
                            *(uint32_u *)&local_2f0[4] = v18->f0xc_32;
                            v18->f0x8_64 = 0;
                        }
                        local_2a0 = 0;
                        v20 = local_2a8;
                        if (v20 != 0) {
                            sub_140324820(v20) /* likely */;
                            local_2a8 = 0;
                        }
                        v21 = (struct s_140d71430_41 *)sub_140d89430(v1->f0x20_64, &local_298, &local_310, *(uint32_u *)(local_318 + 112));
                        if ((void *)&local_2f0[8] != v21) {
                            v22 = *(uint64_u *)&local_2f0[8];
                            if (v22 != 0) {
                                sub_140324820(v22) /* likely */;
                            }
                            *(uint64_u *)&local_2f0[8] = v21->f0x0_64;
                            v21->f0x0_64 = 0;
                            *(uint32_u *)local_2e0 = v21->f0x8_32;
                            *(uint32_u *)&local_2e0[4] = v21->f0xc_32;
                            v21->f0x8_64 = 0;
                        }
                        local_290 = 0;
                        v23 = local_298;
                        if (v23 != 0) {
                            sub_140324820(v23) /* likely */;
                            local_298 = 0;
                        }
                        *(uint32_u *)&local_2e0[8] = 100 - (uint32_t)*(uint8_t *)(local_318 + 76);
                        local_2c8 = 0;
                        v24 = (void *)local_278;
                        VCALL(v24, 69)(v24, 0, &local_278, local_300, 0) /* likely */;
                        *(uint64_u *)local_2e0 = 0;
                        v25 = *(uint64_u *)&local_2f0[8];
                        if (v25 != 0) {
                            sub_140324820(v25) /* likely */;
                            *(uint64_u *)&local_2f0[8] = 0;
                        }
                        *(uint64_u *)local_2f0 = 0;
                        v26 = *(uint64_u *)&local_300[8];
                        if (v26 != 0) {
                            sub_140324820(v26) /* likely */;
                            *(uint64_u *)&local_300[8] = 0;
                        }
                        *(uint64_u *)local_308 = 0;
                        if (v16 != 0) {
                            sub_140324820(v16) /* likely */;
                            local_310 = 0;
                        }
                    continue_b49:
                        EOS_Ecom_CatalogOffer_Release(local_318) /* likely */;
                        v27 = *(uint32_u *)local_2b0 + 1;
                        *(uint32_u *)local_2b0 = v27;
                    } while (v27 < v6);
                }
            }
        }
    }
    VCALL(v1, 0)(v1, 1) /* likely */;
    v28 = sub_14030ad50(&local_278);
    return v28;
}
