/* sub_141091330 @ 0x141091330
 * 772 bytes, 57 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141091363 sub_140fe46f0
 *   0x1410913f5 EnterCriticalSection (import)
 *   0x141091405 LeaveCriticalSection (import)
 *   0x141091437 LeaveCriticalSection (import)
 *   0x141091456 sub_140fa1b30
 *   0x141091463 sub_140f92930
 *   0x141091485 sub_141099710
 *   0x1410914a6 sub_140f9bc90
 *   0x1410914ca SetEvent (import)
 *   0x1410914ed (indirect)
 *   0x141091555 LeaveCriticalSection (import)
 *   0x141091579 sub_14109a060
 *   0x14109159a (indirect)
 *   0x1410915a8 sub_140fa1ef0
 *   0x1410915c1 sub_140fe47d0
 *   0x1410915f0 sub_140fe7af0
 *   0x141091605 sub_140fe47d0
 * structure: 31 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_141091330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141091330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091330_1) == 5, "");

struct s_141091330_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091330_32) == 76, "");

struct s_141091330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141091330_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091330_33) == 24, "");

struct s_141091330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091330_34) == 40, "");

struct s_141091330_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141091330_35 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091330_35) == 24, "");

struct s_141091330_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091330_36) == 8, "");

struct s_140fe7af0_1; /* likely: accessed elsewhere (types.h) */

// 0x141091330 sub_141091330 (772 bytes)
// likely: the result (heuristic)
int32_t sub_141091330(void *a1, struct s_141091330_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v7, v8, v12, v13, v17, v20, v21, v24, v25, v26, v27;
    uint64_t v2, v11;
    struct s_141091330_32 *v3;
    int32_t v5, v10, v15;
    void *v6;
    struct s_141091330_33 *v9;
    bool v14;
    struct s_141091330_34 *v16;
    uint8_t v18, v19;
    struct s_141091330_35 *v22;
    struct s_141091330_36 *v23;
    uint8_t local_68[4];
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    v1 = a2->f0x1_32;
    local_64 = v1;
    local_60 = 1;
    v2 = sub_140fe46f0(a1 + 8, v1);
    local_50 = v2;
    if (v2 == 0) {
        return 56;
    }
    v3 = *(ptr_u *)&g_142517bf8;
    v4 = *(uint32_u *)v2;
    for (;;) {
        v5 = v3->f0x0_32;
        if (v5 < 0) {
            v6 = (void *)v3 + 8;
            EnterCriticalSection(v6) /* likely */;
            if ((int32_t)v3->f0x0_32 < 0) break;
            LeaveCriticalSection(v6) /* likely */;
        } else {
            v7 = v3->f0x0_32;
            v3->f0x0_32 = (uint32_t)v5 == v7 ? (uint32_t)(v5 + 1) : v7;
            if ((uint32_t)v5 == v7) break;
        }
    }
    v8 = v3->f0x48_32;
    if (v8 == 0) {
        v9 = NULL;
    } else {
        v9 = *(ptr_u *)(v3->f0x40_64 + ((uint64_t)(v4 % v8) << 3));
        if (v9 != NULL) {
            while (v9->f0x10_32 != v4) {
                v9 = (struct s_141091330_33 *)v9->f0x8_64;
                if (v9 == NULL) break;
            }
        }
        if (v9 != NULL) {
            v9->f0x14_32 = v9->f0x14_32 + 1;
        }
    }
    v10 = v3->f0x0_32;
    if (v10 < 0) {
        LeaveCriticalSection((void *)v3 + 8) /* likely */;
    } else {
        v11 = (uint32_t)v10;
        for (;;) {
            v12 = v11 - 1;
            v13 = v3->f0x0_32;
            v14 = (uint32_t)v11 == v13;
            v3->f0x0_32 = v14 ? v12 : v13;
            if (v14) break;
            v15 = v3->f0x0_32;
            if (v15 <= -1) {
                LeaveCriticalSection((void *)v3 + 8) /* likely */;
                goto L_b20;
            }
            v11 = (uint32_t)v15;
        }
        if (v12 == 0 && (int32_t)v3->f0x30_32 >= 1) {
            SetEvent(v3->f0x38_64) /* likely */;
        }
    }
L_b20:
    v16 = (struct s_141091330_34 *)(v9 == NULL ? 0 : (uint64_t)v9 - 16);
    if (v16 != NULL) {
        v17 = 1;
    } else {
        sub_140fa1b30(local_68);
        sub_140f92930(&local_58, v3);
        v18 = 0;
        shadow_1 = 0;
        if (v4 == 0) {
            v16 = NULL;
        } else {
            v16 = (struct s_141091330_34 *)sub_141099710();
            if (v16 == NULL) {
                v19 = 0;
            } else {
                v16->f0x20_32 = v4;
                if ((uint8_t)sub_140f9bc90((void *)v3 + 64, (void *)v16 + 16, &shadow_1) != 0) {
                    v18 = 1;
                    goto L_b41;
                }
                v16->f0x20_32 = 0;
                v20 = v16->f0x24_32;
                v16->f0x24_32 = v20 - 1;
                if (v20 == 1) {
                    VCALL(&v16->f0x10_64, 3)((void *)v16 + 16) /* likely */;
                }
                v19 = shadow_1;
                v16 = NULL;
            }
            if (v19 != 0) {
                v21 = v3->f0x48_32;
                if (v21 == 0) {
                    v16 = NULL;
                } else {
                    v22 = *(ptr_u *)(v3->f0x40_64 + ((uint64_t)(v4 % v21) << 3));
                    if (v22 != NULL) {
                        while (v22->f0x10_32 != v4) {
                            v22 = (struct s_141091330_35 *)v22->f0x8_64;
                            if (v22 == NULL) break;
                        }
                    }
                    if (v22 == NULL) {
                        v16 = NULL;
                    } else {
                        v22->f0x14_32 = v22->f0x14_32 + 1;
                        v16 = (void *)v22 - 16;
                    }
                }
            }
        }
    L_b41:
        v23 = (struct s_141091330_36 *)local_58;
        v24 = v23->f0x0_32;
        v23->f0x0_32 = v24 + 1;
        if (v24 == -1) {
            v23->f0x4_32 = 0;
        }
        LeaveCriticalSection((void *)v23 + 8) /* likely */;
        if (v16 != NULL) {
            if (v18 == 0) {
                v25 = local_60;
            } else {
                v26 = (uint32_t)sub_14109a060(v16, local_50, local_64);
                if (v26 == 1) {
                    v25 = v26;
                } else {
                    v27 = v16->f0x24_32;
                    v16->f0x24_32 = v27 - 1;
                    if (v27 != 1) {
                        v25 = v26;
                    } else {
                        VCALL(&v16->f0x10_64, 3)((void *)v16 + 16) /* likely */;
                        v25 = v26;
                    }
                }
            }
        } else {
            v25 = 52;
        }
        sub_140fa1ef0(local_68) /* likely */;
        v17 = v25;
        if (v25 != 1) {
            sub_140fe47d0(shadow_0 + 8);
            if (v25 != 91) {
                return v17;
            }
            return 1;
        }
        a1 = (void *)shadow_0;
    }
    sub_140fe7af0(__noarg, shadow_2, v16 == NULL ? 0 : (uint64_t)&v16->f0x10_64);
    *(uint32_u *)shadow_3 = v4;
    sub_140fe47d0(a1 + 8);
    return v17;
}
