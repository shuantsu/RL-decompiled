/* sub_14146eae0 @ 0x14146eae0
 * 1030 bytes, 59 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146eb31 (indirect)
 *   0x14146eb3f sub_1413d2170
 *   0x14146ec3a (indirect)
 *   0x14146ec73 (indirect)
 *   0x14146ed0e memcpy (import)
 *   0x14146ed29 sub_141373b30
 *   0x14146ed8b memcpy (import)
 *   0x14146eda6 sub_141373b30
 *   0x14146edeb sub_141368770
 *   0x14146ee4c sub_1413d2170
 *   0x14146ee57 sub_1413c4da0
 *   0x14146ee76 sub_1413c5580
 *   0x14146ee88 sub_1413c5580
 *   0x14146ee90 sub_1413cc2a0
 *   0x14146ee98 sub_14147aae0
 *   0x14146eec7 __security_check_cookie
 *   0x14146eeda __report_rangecheckfailure
 *   0x14146eee0 __report_rangecheckfailure
 * structure: 32 ifs, 0 switches, 4 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14146eae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146eae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14146eae0_35 * */
    uint8_t _pad_0xe8[48];
    uint64_t f0x118_64; /* struct s_14146eae0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146eae0_0) == 288, "");

struct s_14146eae0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
            uint64_t f0x8_64; /* struct s_14146eae0_34 * */
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146eae0_32) == 64, "");

struct s_14146eae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146eae0_33) == 92, "");

struct s_14146eae0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146eae0_34) == 28, "");

struct s_14146eae0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146eae0_35) == 292, "");

struct s_14146eae0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146eae0_36) == 24, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146eae0 sub_14146eae0 (1030 bytes)
// likely: the result (heuristic)
int8_t sub_14146eae0(struct s_14146eae0_0 *a1, void *a2)
{
    void *v1, *v9, *v12, *v13, *v21, *v23, *v28, *v37, *v38;
    struct s_14146eae0_32 *v2, *v7, *v10, *v17;
    struct s_14146eae0_33 *v3;
    uint32_t v4, v5, v19, v20;
    uint64_t v6, v8, v11, v26, v32, v34, v35, v36;
    struct s_14146eae0_36 *v14;
    uint8_t v15, v22, v24, v25, v29, v30, v31;
    struct s_14146eae0_34 *v16, *v18;
    uint128_t v27, v33;
    uint8_t local_a8[32];
    uint8_t local_88[4];
    uint32_t local_84;
    uint8_t local_80[24];

    if (a1->f0x118_64 == 0) {
        v1 = *(ptr_u *)&g_14251f348;
        local_84 = 323;
        v2 = (struct s_14146eae0_32 *)VCALL(v1, 14)(v1, a1, 64, &local_84) /* likely */;
        if (v2 == NULL) {
            v2 = NULL;
        } else {
            v3 = (struct s_14146eae0_33 *)sub_1413d2170(a1);
            *(uint16_u *)&local_88[1] = 0;
            v2->f0x8_64 = (uint64_t)v3 + 64;
            *(uint8_t *)local_88 = 0;
            *(uint8_t *)&local_88[3] = 255;
            v3->f0x58_32 = v3->f0x58_32 + 1;
            v4 = *(uint32_u *)local_88;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 0;
            v2->f0x30_64 = 0;
            v2->f0x38_64 = 0;
            v2->f0x0_32 = v4;
        }
        a1->f0x118_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return 0;
        }
    }
    v5 = *(uint32_u *)(a1->f0xe0_64 + 280);
    *(uint8_t *)a1->f0x118_64 = v5;
    *(uint8_t *)(a1->f0x118_64 + 1) = (uint8_t)(v5 >> 8);
    *(uint8_t *)(a1->f0x118_64 + 2) = (uint8_t)(v5 >> 16);
    v6 = a1->f0xe0_64 + 288;
    *(uint32_u *)v6 = *(uint32_u *)v6 | 1;
    for (;;) {
    break_b7:
        v7 = (struct s_14146eae0_32 *)a1->f0x118_64;
        if (v7->f0x18_64 != 0) {
            if ((v7->f0x20_64 & 0xfffffffffffffffe) != 0) {
                v8 = v7->f0x10_64;
                if (v8 != 0) {
                    v9 = *(ptr_u *)&g_14251f348;
                    VCALL(v9, 12)(v9, v8) /* likely */;
                    v7->f0x10_64 = 0;
                }
                v7->f0x20_64 = 0;
            }
        }
        v7->f0x18_64 = 0;
        v10 = (struct s_14146eae0_32 *)a1->f0x118_64;
        if (v10->f0x30_64 != 0) {
            if ((v10->f0x38_64 & 0xfffffffffffffffe) != 0) {
                v11 = v10->f0x28_64;
                if (v11 != 0) {
                    v12 = *(ptr_u *)&g_14251f348;
                    VCALL(v12, 12)(v12, v11) /* likely */;
                    v10->f0x28_64 = 0;
                }
                v10->f0x38_64 = 0;
            }
        }
        v10->f0x30_64 = 0;
        v13 = a2;
        v14 = NULL;
        for (;;) {
            v15 = *(uint8_t *)v13;
            if (v15 == 0) {
                if (*(uint8_t *)a2 != 0) {
                    v16 = (struct s_14146eae0_34 *)sub_1413c4da0(sub_1413d2170(a1), a2);
                    v16->f0x18_32 = v16->f0x18_32 + 1;
                    v17 = (struct s_14146eae0_32 *)a1->f0x118_64;
                    v16->f0x18_32 = v16->f0x18_32 + 1;
                    v18 = (struct s_14146eae0_34 *)v17->f0x8_64;
                    v19 = v18->f0x18_32;
                    v18->f0x18_32 = v19 - 1;
                    if (v19 == 1) {
                        sub_1413c5580(v18);
                    }
                    v17->f0x8_64 = (uint64_t)v16;
                    v20 = v16->f0x18_32;
                    v16->f0x18_32 = v20 - 1;
                    if (v20 == 1) {
                        sub_1413c5580(v16);
                    }
                }
                sub_14147aae0(sub_1413cc2a0(a1));
                return 1;
            }
            if (((v15 - 83) & 0xdf) != 0) {
                if (((v15 - 84) & 0xdf) == 0) {
                    v13 = v13 + 1;
                    v14 = (struct s_14146eae0_36 *)(a1->f0x118_64 + 40);
                    continue;
                }
                if (v15 == 123 && v14 != NULL) {
                    v21 = v13 + 1;
                    v22 = *(uint8_t *)v21;
                    if (v22 == 0) {
                        v23 = v21;
                    } else {
                        v24 = v22;
                        v23 = v21;
                        while (v24 != 44) {
                            v23 = v23 + 1;
                            v25 = *(uint8_t *)v23;
                            if (v25 == 0) goto L_b27;
                            v24 = v25;
                        }
                    }
                    if (*(uint8_t *)v23 != 0) {
                        v26 = (uint64_t)v23 - (uint64_t)v21;
                        if ((int64_t)v26 <= 23) {
                            memcpy(local_80, v21, v26) /* likely */;
                            if (v26 > 23) {
                                __report_rangecheckfailure();
                                __trap("bp");
                            }
                            *(uint8_t *)(local_a8 + v26 + 40) = 0;
                            sub_141373b30(local_80, 0, /*out xmm0*/ &v27) /* likely */;
                            v28 = v23 + 1;
                            v29 = *(uint8_t *)v28;
                            if (v29 != 0) {
                                v30 = v29;
                                v13 = v28;
                                while (v30 != 125) {
                                    v13 = v13 + 1;
                                    v31 = *(uint8_t *)v13;
                                    if (v31 == 0) {
                                        a2 = *(ptr_u *)*(uint64_u *)(a1->f0x118_64 + 8);
                                        goto break_b7;
                                    }
                                    v30 = v31;
                                }
                                if (*(uint8_t *)v13 != 0) {
                                    v32 = (uint64_t)v13 - (uint64_t)v28;
                                    if ((int64_t)v32 <= 23) {
                                        memcpy(local_80, v28, v32) /* likely */;
                                        if (v32 > 23) {
                                            __report_rangecheckfailure();
                                            __trap("bp");
                                        }
                                        *(uint8_t *)(local_a8 + v32 + 40) = 0;
                                        sub_141373b30(local_80, 0, /*out xmm0*/ &v33) /* likely */;
                                        v34 = v14->f0x8_64;
                                        v35 = v34 + 1;
                                        if (v35 >= v34) {
                                            if (v35 <= v14->f0x10_64) goto L_b44;
                                            v36 = (v35 >> 2) + v35;
                                        } else {
                                            if (v35 >= v14->f0x10_64 >> 1) goto L_b44;
                                            v36 = v35;
                                        }
                                        sub_141368770(v14, v14, v36);
                                    L_b44:
                                        v37 = (void *)v14->f0x0_64;
                                        v14->f0x8_64 = v35;
                                        v38 = v37 + (v34 << 3);
                                        if (v38 == NULL) goto L_b48;
                                        *(float_u *)v38 = (float)(as_f64((uint64_t)v27) * 20.0);
                                        *(float_u *)(v38 + 4) = (float)(as_f64((uint64_t)v33) * 20.0);
                                        v13 = v13 + 1;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                }
            L_b27:
                a2 = *(ptr_u *)*(uint64_u *)(a1->f0x118_64 + 8);
                break;
            }
            v14 = (struct s_14146eae0_36 *)(a1->f0x118_64 + 16);
        L_b48:
            v13 = v13 + 1;
        }
    }
}
