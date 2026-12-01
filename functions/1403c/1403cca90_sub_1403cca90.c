/* sub_1403cca90 @ 0x1403cca90
 * 1316 bytes, 81 blocks, 352 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bd920
 * calls:
 *   0x1403ccb01 sub_1403bd850
 *   0x1403ccb71 sub_1403bd850
 *   0x1403ccbae sub_1403bd850
 *   0x1403ccbcb sub_1403bd850
 *   0x1403ccc4c GetOutermost
 *   0x1403ccc5b GetOutermost
 *   0x1403ccc73 sub_1403ab3f0
 *   0x1403ccc8f sub_1403ab3f0
 *   0x1403cccb9 sub_140396550
 *   0x1403cccd0 sub_140324820
 *   0x1403cccee sub_140324820
 *   0x1403ccd05 wcsrchr (import)
 *   0x1403ccd3a sub_1403cca90
 *   0x1403ccd65 wcslen (import)
 *   0x1403ccd8e sub_140324c10
 *   0x1403ccdaa memcpy (import)
 *   0x1403ccde1 sub_140324c10
 *   0x1403ccdfd memcpy (import)
 *   0x1403cce1b (indirect)
 *   0x1403cce27 sub_140324820
 *   0x1403cce4d sub_1403c39d0
 *   0x1403cce83 sub_140324c10
 *   0x1403ccea4 memcpy (import)
 *   0x1403cceb5 sub_1403ad960
 *   0x1403ccee2 sub_140396550
 *   0x1403ccef9 sub_140324820
 *   0x1403ccf1d (indirect)
 *   0x1403ccf31 sub_140324820
 *   0x1403ccf42 class_141a8c518::~class_141a8c518
 *   0x1403ccf85 sub_1403c39d0
 * structure: 40 ifs, 0 switches, 6 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141b73650 u"Object '%s' has been renamed or moved.  Named references in ..."
 *   0x141b737b0 u"Illegal text reference to a private object in external packa..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b78fb0 g_141b78fb0 stored
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_1403cca90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cca90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1403cca90_1 * */
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* struct s_1403cca90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cca90_1) == 96, "");

struct s_1403cca90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_1403cca90_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cca90_32) == 72, "");

struct s_1403cca90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cca90_33) == 128, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403cca90 sub_1403cca90 (1316 bytes)
// likely: the result (heuristic)
void *sub_1403cca90(void *a1, struct s_1403cca90_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v2, v6, v15, v21;
    void *v3, *v20, *v25;
    bool v4, v9, v16;
    struct s_1403cca90_32 *v5, *v8, *v10, *v12;
    struct s_1403cca90_1 *v7;
    struct s_1403cca90_33 *v11;
    uint64_t v13, v14, v17, v18, v19, v22, v24, v26, v27, v29, v30, v31;
    int32_t v23;
    struct s_1403ab3f0_0 *v28;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a6;
    v2 = v1 & 0x10;
    a6 = v2;
    v3 = (void *)a5;
    v4 = (v1 & 0x8000) == 0;
    if (v4) {
        v5 = NULL;
        v6 = v2;
    } else {
        v5 = NULL;
        while (a2 != NULL) {
            if (v5 == NULL) {
                for (v7 = (uint64_t)a2; v7 != NULL; v7 = v7->f0x58_64) {
                    v5 = (struct s_1403cca90_32 *)sub_1403bd850(a3, v7, v3, 0);
                    if (v5 == NULL) continue;
                    v8 = v5;
                    for (;;) {
                        if ((v8->f0x10_32 >> 9) & 1) goto break_b12;
                        v8 = (struct s_1403cca90_32 *)v8->f0x40_64;
                        if (v8 == NULL) {
                            v5 = NULL;
                            break;
                        }
                    }
                }
            }
        break_b12:
            if ((a2->f0x10_32 >> 9) & 1) break;
            if (v5 != NULL) break;
            a2 = (struct s_1403cca90_1 *)a2->f0x40_64;
        }
        a2 = (struct s_1403cca90_1 *)shadow_1;
        v6 = a6;
    }
    if (v5 == NULL) {
        while (a2 != NULL) {
            v5 = (struct s_1403cca90_32 *)sub_1403bd850(a3, a2, v3, 0);
            v9 = v5 == NULL;
            if (v9 || v4) {
                if (v9) {
                    a2 = (struct s_1403cca90_1 *)a2->f0x40_64;
                    continue;
                }
                a2 = (struct s_1403cca90_1 *)shadow_1;
                goto L_b34;
            }
            v10 = v5;
            while (!((v10->f0x10_32 >> 9) & 1)) {
                v10 = (struct s_1403cca90_32 *)v10->f0x40_64;
                if (v10 == NULL) {
                    a2 = (struct s_1403cca90_1 *)shadow_1;
                    v11 = (struct s_1403cca90_33 *)shadow_0;
                    goto L_b35;
                }
            }
            a2 = (struct s_1403cca90_1 *)a2->f0x40_64;
        }
        v5 = (struct s_1403cca90_32 *)sub_1403bd850(a3, 0, v3, 0);
        if (v5 != NULL) {
            a2 = (struct s_1403cca90_1 *)shadow_1;
        } else {
            v5 = (struct s_1403cca90_32 *)sub_1403bd850(a3, 0xffffffffffffffff, v3, 0);
            if (v5 != NULL) {
                if (v4) {
                    a2 = (struct s_1403cca90_1 *)shadow_1;
                    goto L_b34;
                }
                v12 = v5;
                while (!((v12->f0x10_32 >> 9) & 1)) {
                    v12 = (struct s_1403cca90_32 *)v12->f0x40_64;
                    if (v12 == NULL) {
                        a2 = (struct s_1403cca90_1 *)shadow_1;
                        goto L_b34;
                    }
                }
                v5 = NULL;
            }
            v13 = wcsrchr(v3, 46) /* likely */;
            if (v13 != 0) {
                v11 = (struct s_1403cca90_33 *)shadow_0;
                if (v6 != 0) {
                    v5 = (struct s_1403cca90_32 *)sub_1403cca90(v11, shadow_1, a3, shadow_3, v13 + 2, 0) /* likely */;
                }
                if (v5 == NULL) {
                    if (*(uint32_u *)&g_1423b8e1c == (uint32_t)(uint64_t)v5) {
                        if ((v11->f0x78_64 & 0x300000000000) == 0) {
                            v5 = (struct s_1403cca90_32 *)sub_1403c39d0(a3, 0, v3, 0, 0x4002, 0, 1) /* likely */;
                            a2 = (struct s_1403cca90_1 *)shadow_1;
                            goto L_b35;
                        }
                    } else {
                        if (v3 == NULL || *(uint16_u *)v3 == (uint16_t)(uint64_t)v5) {
                            v14 = 0;
                        } else {
                            v14 = (uint32_t)(wcslen(v3) /* likely */ + 1);
                        }
                        local_70 = 0;
                        *(uint32_u *)local_68 = v14;
                        *(uint32_u *)&local_68[4] = v14;
                        v15 = v14 << 1;
                        v16 = (int32_t)v14 < 1;
                        if (v16) {
                            v17 = 0;
                            v18 = 0;
                        } else {
                            v17 = sub_140324c10(0, v15, 8) /* likely */;
                            local_70 = v17;
                            v18 = v17;
                        }
                        if ((uint32_t)v14 != 0) {
                            memcpy(v17, v3, (int64_t)(int32_t)v14 << 1) /* likely */;
                        }
                        local_60 = (uint64_t)&g_141b78fb0;
                        shadow_0 = (uint64_t)&local_58;
                        local_58 = 0;
                        *(uint32_u *)local_50 = v14;
                        *(uint32_u *)&local_50[4] = v14;
                        if (v16) {
                            v19 = 0;
                        } else {
                            v19 = sub_140324c10(0, v15, 8) /* likely */;
                            local_58 = v19;
                            v14 = *(uint32_u *)local_50;
                        }
                        if ((uint32_t)v14 != 0) {
                            memcpy(v19, v18, (int64_t)(int32_t)v14 << 1) /* likely */;
                        }
                        local_48 = 0;
                        v20 = *(ptr_u *)&g_1423b8df0;
                        VCALL(v20, 10)(v20, 35, &local_60) /* likely */;
                        if (v18 != 0) {
                            sub_140324820(v18) /* likely */;
                        }
                        v5 = (struct s_1403cca90_32 *)sub_1403c39d0(a3, 0, v3, 0, 0x6082, 0, 1) /* likely */;
                        if (local_48 != 0) {
                            if (v5 != NULL) {
                                sub_1403ad960(v5, &local_80, 0);
                                v21 = *(uint32_u *)local_78;
                            } else {
                                local_80 = 0;
                                *(uint32_u *)local_78 = 5;
                                *(uint32_u *)&local_78[4] = 5;
                                v22 = sub_140324c10(0, 10, 8) /* likely */;
                                local_80 = v22;
                                v23 = *(uint32_u *)local_78;
                                if (v23 == 0) {
                                    v21 = v23;
                                } else {
                                    memcpy(v22, u"None", (int64_t)v23 << 1) /* likely */;
                                    v21 = *(uint32_u *)local_78;
                                }
                            }
                            sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"Object '%s' has been renamed or moved.  Named references in script must not point to redirectors as these cannot be repaired by FixupRedirects.  Change text to:\n   '%s'.", v3, v21 != 0 ? local_80 : (uint64_t)&g_141a682c0) /* likely */;
                            *(uint64_u *)local_78 = 0;
                            v24 = local_80;
                            if (v24 != 0) {
                                sub_140324820(v24) /* likely */;
                            }
                        }
                        local_60 = (uint64_t)&g_141b78fb0;
                        v25 = *(ptr_u *)&g_1423b8df0;
                        VCALL(v25, 11)(v25, 35, &local_60) /* likely */;
                        *(uint64_u *)local_50 = 0;
                        v26 = local_58;
                        if (v26 != 0) {
                            sub_140324820(v26) /* likely */;
                            local_58 = 0;
                        }
                        class_141a8c518__dtor((struct class_141a8c518 *)&local_60);
                    }
                }
                a2 = (struct s_1403cca90_1 *)shadow_1;
                goto L_b35;
            }
            a2 = (struct s_1403cca90_1 *)shadow_1;
        }
    }
L_b34:
    v11 = (struct s_1403cca90_33 *)shadow_0;
L_b35:
    if ((v11->f0x78_64 & 0x300000000000) != 0 || v5 == NULL || (v5->f0x10_64 & 0x400000000) != 0 || a2 == NULL) {
        return (void *)v5;
    }
    v27 = GetOutermost(v5);
    v28 = (struct s_1403ab3f0_0 *)shadow_1;
    if (v27 == GetOutermost(v28)) {
        return (void *)v5;
    }
    sub_1403ab3f0(v28, &local_70, 0);
    v29 = *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0;
    sub_1403ab3f0(v5, &local_80, 0);
    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Illegal text reference to a private object in external package (%s) from referencer (%s).  Import failed...", *(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0, v29) /* likely */;
    *(uint64_u *)local_78 = 0;
    v30 = local_80;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        local_80 = 0;
    }
    *(uint64_u *)local_68 = 0;
    v31 = local_70;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
    }
    return NULL;
}
