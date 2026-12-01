/* sub_140d6b970 @ 0x140d6b970
 * 1601 bytes, 74 blocks, 414 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6b9c5 sub_140d6fe00
 *   0x140d6b9e1 sub_140396550
 *   0x140d6b9f7 sub_140324820
 *   0x140d6ba03 sub_14030ad50
 *   0x140d6ba18 sub_140d6c630
 *   0x140d6ba37 sub_140b67400
 *   0x140d6ba64 sub_140396550
 *   0x140d6ba7c sub_140324820
 *   0x140d6ba8f sub_140324820
 *   0x140d6ba9b sub_14030ad50
 *   0x140d6bb12 _wcsicmp (import)
 *   0x140d6bb1f _wcsicmp (import)
 *   0x140d6bba8 sub_1402d7bd0
 *   0x140d6bbd2 sub_140324c10
 *   0x140d6bc2e sub_1402d3fe0
 *   0x140d6bc48 sub_140d5d900
 *   0x140d6bc62 sub_140303d60
 *   0x140d6bc6f sub_1403303b0
 *   0x140d6bc7b sub_14038f5c0
 *   0x140d6bd46 sub_1402d3fe0
 *   0x140d6bd6a sub_14038f5c0
 *   0x140d6bddb sub_1402d3fe0
 *   0x140d6be01 sub_140d87340
 *   0x140d6be1c (indirect)
 *   0x140d6be2d sub_140324820
 *   0x140d6bea0 sub_14038e7a0
 *   0x140d6beac EOS_EpicAccountId_FromString (import)
 *   0x140d6bed4 sub_14038f780
 *   0x140d6bf02 EOS_UserInfo_QueryUserInfo (import)
 *   0x140d6bf16 sub_140324820
 *   0x140d6bf22 sub_14030ad50
 *   0x140d6bf51 sub_140303d60
 *   0x140d6bf62 sub_140d81240
 *   0x140d6bf75 sub_140324820
 *   0x140d6bf81 sub_14030ad50
 *   0x140d6bf91 __security_check_cookie
 * structure: 35 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e28d50 u"Ignoring call to EpicIDToPlatformID(). Primary player is not..."
 *   0x141e28de0 u"EpicIDToPlatformID() failed to find linked accounts for Epic..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2dd18 g_141e2dd18 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423db628 g_1423db628 read 8
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 4
 *   0x14250f810 g_14250f810 arg
 *   0x14250fa00 g_14250fa00 read|write 8
 *   0x14250fa08 g_14250fa08 read|write 4
 *   0x14250fa0c g_14250fa0c read|write 4
 *   0x14250fd80 g_14250fd80 read 8
 *   0x14250fd88 g_14250fd88 read 8
 * interface:
 *   signature: void sub_140d6b970(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140d6b970_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint64_t f0x30_64; /* pointer */
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b970_1) == 66, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d81240_0; /* likely: accessed elsewhere (types.h) */

struct s_140d6b970_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b970_32) == 12, "");

struct s_140d6b970_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b970_33) == 66, "");

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403303b0_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_141e2dd18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x40_64, f0x58_8, f0x58_64, f0x59_8, f0x60_8 */

struct s_140d6b970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b970_34) == 136, "");

// 0x140d6b970 sub_140d6b970 (1601 bytes)
// likely: that there is no result (heuristic)
void sub_140d6b970(uint64_t a1, struct s_140d6b970_1 *a2, uint8_t a3, struct s_140303d60_1 *a4)
{
    struct s_140d81240_0 *v1;
    uint64_t v2, v4, v6, v9, v13, v20, v26, v31, v32, v33, v41, v43, v45, v46, v47, v48;
    struct s_140d6b970_33 *v3, *v16;
    uint8_t v5;
    bool v7, v10, v11, v12, v14, v15;
    uint32_t v8, v34, v38;
    int32_t v17, v18, v19, v36;
    void *v21, *v22, *v23, *v24, *v29, *v30, *v35, *v37, *v39, *v42;
    struct s_1403303b0_0 *v25;
    struct class_141e2a168 *v27;
    struct class_141e2dd18 *v28;
    struct s_140d6b970_34 *v40;
    struct s_140d6b970_32 *v44;
    uint8_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[16];
    uint32_t local_1a0;
    uint64_t local_198;
    uint64_t local_188;
    uint32_t local_180;
    uint8_t local_178[48];
    uint8_t local_148[16];
    uint8_t local_138[8];
    uint8_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[56];
    uint64_t local_e0;
    uint8_t local_d8[128];
    uint64_t local_58;

    local_1d8 = a3;
    local_1b8 = a1;
    local_120 = (uint64_t)a2;
    local_128 = (uint64_t)a4;
    if ((uint8_t)sub_140d6fe00(*(uint64_u *)&g_14250fd80, 0) != 0) {
        v1 = (struct s_140d81240_0 *)sub_140d6c630(&g_14250f810, a2);
        if (v1 != NULL) {
            local_1a0 = 0;
            local_198 = 0;
            sub_140303d60(local_1b0, a4);
            sub_140d81240(v1, a3, local_1b0);
            a2->f0x38_64 = 0;
            v2 = a2->f0x30_64;
            if (v2 != 0) {
                sub_140324820(v2) /* likely */;
                a2->f0x30_64 = 0;
            }
            sub_14030ad50(a4);
        } else if (a2->f0x40_8 == 11) {
            v3 = *(ptr_u *)&g_14250fa00;
            v4 = (uint64_t)v3 + (int64_t)*(int32_u *)&g_14250fa08 * 72;
            if ((uint64_t)v3 < v4) {
                do {
                    v5 = v3->f0x40_8;
                    if (v5 != a2->f0x40_8 || v3->f0x41_8 != a2->f0x41_8) goto continue_b38;
                    if (v5 == 2 || v5 == 3) {
                        if (v3->f0x0_64 == 0 || a2->f0x0_64 == 0) {
                            v6 = v3->f0x8_64;
                            if (v6 == 0) {
                                v7 = v3->f0x0_64 == a2->f0x0_64;
                                v8 = v7;
                            } else {
                                v9 = a2->f0x8_64;
                                if (v9 == 0) {
                                    v10 = v3->f0x0_64 == a2->f0x0_64;
                                    v8 = v10;
                                } else if (v6 != v9 || v3->f0x10_64 != a2->f0x10_64) {
                                    v8 = 0;
                                } else {
                                    v8 = 1;
                                }
                            }
                        } else {
                            v11 = v3->f0x0_64 == a2->f0x0_64;
                            v8 = v11;
                        }
                    } else if (v5 != 11) {
                        v12 = v3->f0x0_64 == a2->f0x0_64;
                        v8 = v12;
                    } else {
                        if (a2->f0x38_32 == 0) {
                            v13 = (uint64_t)&g_141a682c0;
                        } else {
                            v13 = a2->f0x30_64;
                        }
                        if (v3->f0x38_32 == 0) {
                            v14 = (uint32_t)_wcsicmp(&g_141a682c0, v13) /* likely */ == 0;
                            v8 = v14;
                        } else {
                            v15 = (uint32_t)_wcsicmp(v3->f0x30_64, v13) /* likely */ == 0;
                            v8 = v15;
                        }
                    }
                    if (v8 == 0) goto continue_b38;
                    v16 = *(ptr_u *)&g_14250fa00;
                    if ((uint32_t)((int64_t)((uint64_t)v3 - (uint64_t)v16) / 72) != -1) goto L_b65;
                    v3 = v16;
                    goto L_b40;
                continue_b38:
                    v3 = (void *)v3 + 72;
                } while ((uint64_t)v3 < v4);
                v3 = *(ptr_u *)&g_14250fa00;
            }
        L_b40:
            v17 = *(uint32_u *)&g_14250fa08;
            v18 = v17 + 1;
            *(uint32_u *)&g_14250fa08 = v18;
            v19 = *(uint32_u *)&g_14250fa0c;
            if (v18 > v19) {
                v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 72);
                *(uint32_u *)&g_14250fa0c = v20;
                v3 = *(ptr_u *)&g_14250fa00;
                if (v3 != NULL || (int32_t)v20 >= 1) {
                    v3 = (struct s_140d6b970_33 *)sub_140324c10(v3, (uint32_t)(v20 * 9) << 3, 8) /* likely */;
                    *(ptr_u *)&g_14250fa00 = v3;
                }
            }
            v21 = (void *)v3 + (int64_t)v17 * 72;
            local_1d0 = (uint64_t)v21;
            *(uint128_u *)v21 = 0;
            *(uint128_u *)(v21 + 16) = 0;
            *(uint128_u *)(v21 + 32) = 0;
            v22 = v21 + 48;
            *(uint128_u *)v22 = 0;
            v23 = v21 + 64;
            *(uint64_u *)v23 = 0;
            *(uint64_u *)v21 = a2->f0x0_64;
            *(uint128_u *)(v21 + 8) = *(uint128_u *)&a2->f0x8_64;
            v24 = (void *)a2 + 24;
            *(uint128_u *)(v21 + 24) = *(uint128_u *)v24;
            *(uint64_u *)(v21 + 40) = a2->f0x28_64;
            sub_1402d3fe0(v22, (void *)a2 + 48);
            *(uint8_t *)v23 = a2->f0x40_8;
            *(uint8_t *)(v21 + 65) = a2->f0x41_8;
            v25 = (struct s_1403303b0_0 *)sub_140d5d900(*(uint64_u *)&g_1423db628);
            local_1a0 = 0;
            local_198 = 0;
            sub_140303d60(local_1b0, a4);
            v26 = sub_1403303b0(v25, local_1b0);
            v27 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
            if (v27 != NULL) {
                v27->f0x8_64 = 0;
                v27->f0x10_64 = 0;
                v27->f0x18_64 = 0;
                v27->f0x20_64 = 0;
                v27->f0x28_64 = 0;
                v27->f0x30_64 = 0;
                v27->f0x38_64 = 0;
                v27->vt = (void *)&g_141e2a168;
                v27->f0x40_64 = 0;
            }
            local_188 = local_1b8;
            local_180 = v26;
            local_1d0 = (uint64_t)local_178;
            *(uint128_u *)local_178 = 0;
            *(uint128_u *)&local_178[16] = 0;
            *(uint128_u *)&local_178[32] = 0;
            *(uint128_u *)local_148 = 0;
            *(uint64_u *)local_138 = 0;
            *(uint64_u *)local_178 = a2->f0x0_64;
            *(uint128_u *)&local_178[8] = *(uint128_u *)&a2->f0x8_64;
            *(uint128_u *)&local_178[24] = *(uint128_u *)v24;
            *(uint64_u *)&local_178[40] = a2->f0x28_64;
            sub_1402d3fe0(local_148, (void *)a2 + 48);
            *(uint8_t *)local_138 = a2->f0x40_8;
            *(uint8_t *)&local_138[1] = a2->f0x41_8;
            local_130 = local_1d8;
            local_e0 = 0;
            v28 = (struct class_141e2dd18 *)sub_14038f5c0(104) /* likely */;
            local_1d0 = (uint64_t)v28;
            v28->vt = (void *)&g_141e2dd18;
            v28->f0x8_64 = local_188;
            v28->f0x10_32 = local_180;
            local_1b8 = (uint64_t)&v28->f0x18_64;
            *(uint128_u *)&v28->f0x18_64 = 0;
            *(uint128_u *)((void *)v28 + 40) = 0;
            *(uint128_u *)((void *)v28 + 56) = 0;
            v29 = (void *)v28 + 72;
            *(uint128_u *)v29 = 0;
            v28->f0x58_64 = 0;
            v28->f0x18_64 = *(uint64_u *)local_178;
            *(uint128_u *)((void *)v28 + 32) = *(uint128_u *)&local_178[8];
            *(uint128_u *)((void *)v28 + 48) = *(uint128_u *)&local_178[24];
            v28->f0x40_64 = *(uint64_u *)&local_178[40];
            sub_1402d3fe0(v29, local_148);
            v28->f0x58_8 = *(uint8_t *)local_138;
            v28->f0x59_8 = *(uint8_t *)&local_138[1];
            v28->f0x60_8 = local_130;
            local_e0 = (uint64_t)v28;
            sub_140d87340(local_118, (void *)v27 + 8);
            v30 = (void *)local_e0;
            if (v30 != NULL) {
                VCALL(v30, 4)(v30, (void *)v30 != local_118) /* likely */;
            }
            *(uint64_u *)&local_148[8] = 0;
            v31 = *(uint64_u *)local_148;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
            }
            if (*(uint32_u *)&g_14250f3c8 == 0) {
                v32 = 0;
            } else {
                v33 = *(uint64_u *)&g_14250f3c0;
                v34 = *(uint32_u *)((v33 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v33);
                if (v34 == -1) {
                    v32 = 0;
                } else {
                    v35 = *(ptr_u *)&g_14250f380;
                    v36 = v34;
                    for (;;) {
                        v37 = v35 + (int64_t)v36 * 24;
                        if (*(uint32_u *)v37 == 0) break;
                        v38 = *(uint32_u *)(v37 + 16);
                        if (v38 == -1) {
                            v32 = 0;
                            goto L_b59;
                        }
                        v36 = v38;
                    }
                    if (v37 == NULL) {
                        v32 = 0;
                    } else {
                        v32 = *(uint64_u *)(v37 + 8);
                    }
                }
            }
        L_b59:
            if (a2->f0x38_32 == 0) {
                v39 = (void *)&g_141a682c0;
            } else {
                v39 = (void *)a2->f0x30_64;
            }
            v40 = (struct s_140d6b970_34 *)sub_14038e7a0(local_d8, v39);
            v41 = EOS_EpicAccountId_FromString(v40->f0x80_64) /* likely */;
            v42 = (void *)local_58;
            if (v42 != NULL) {
                *(uint8_t *)v42 = 0;
                if (local_58 != (uint64_t)local_d8) {
                    sub_14038f780();
                }
            }
            local_1d0 = 1;
            local_1c8 = v32;
            local_1c0 = v41;
            EOS_UserInfo_QueryUserInfo(*(uint64_u *)&g_14250fd88, &local_1d0, v27, sub_140d68e10) /* likely */;
        L_b65:
            a2->f0x38_64 = 0;
            v43 = a2->f0x30_64;
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
                a2->f0x30_64 = 0;
            }
            sub_14030ad50(a4);
        } else {
            v44 = (struct s_140d6b970_32 *)sub_140b67400(a2, &local_1d0);
            if (v44->f0x8_32 == (uint32_t)(uint64_t)v1) {
                v45 = (uint64_t)&g_141a682c0;
            } else {
                v45 = v44->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"EpicIDToPlatformID() failed to find linked accounts for EpicAccountId (%s)", v45) /* likely */;
            local_1c8 = 0;
            v46 = local_1d0;
            if (v46 != 0) {
                sub_140324820(v46) /* likely */;
            }
            a2->f0x38_64 = 0;
            v47 = a2->f0x30_64;
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
                a2->f0x30_64 = 0;
            }
            sub_14030ad50(a4);
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Ignoring call to EpicIDToPlatformID(). Primary player is not logged in!") /* likely */;
        a2->f0x38_64 = 0;
        v48 = a2->f0x30_64;
        if (v48 != 0) {
            sub_140324820(v48) /* likely */;
            a2->f0x30_64 = 0;
        }
        sub_14030ad50(a4);
    }
    return;
}
