/* sub_141090950 @ 0x141090950
 * 830 bytes, 55 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141090975 sub_140fe46f0
 *   0x141090a14 EnterCriticalSection (import)
 *   0x141090a24 LeaveCriticalSection (import)
 *   0x141090a48 LeaveCriticalSection (import)
 *   0x141090a87 sub_141090c90
 *   0x141090aa8 SetEvent (import)
 *   0x141090ab5 sub_140fa1b30
 *   0x141090ac2 sub_140f92930
 *   0x141090add sub_14109a9d0
 *   0x141090afd sub_140f9bc90
 *   0x141090b24 (indirect)
 *   0x141090b8c LeaveCriticalSection (import)
 *   0x141090bc8 sub_14109b540
 *   0x141090bf4 sub_141090c90
 *   0x141090c00 sub_140fa1ef0
 *   0x141090c1b sub_140fe7af0
 *   0x141090c4d (indirect)
 *   0x141090c54 sub_140fe47d0
 * structure: 30 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141090950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

struct s_141090950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090950_1) == 5, "");

struct s_141090950_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090950_32) == 76, "");

struct s_141090950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141090950_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090950_33) == 24, "");

struct s_141090950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090950_34) == 40, "");

struct s_140fe7af0_1; /* likely: accessed elsewhere (types.h) */

struct s_141090950_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141090950_35 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090950_35) == 24, "");

struct s_141090950_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090950_36) == 8, "");

// 0x141090950 sub_141090950 (830 bytes)
// likely: the result (heuristic)
int32_t sub_141090950(struct class_141f1a6b8 *this, struct s_141090950_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v7, v8, v12, v13, v19, v20, v23, v27, v28;
    void *v2, *v6, *v25;
    struct s_141090950_32 *v3;
    int32_t v5, v10, v15;
    struct s_141090950_33 *v9;
    uint64_t v11, v26;
    bool v14;
    struct s_141090950_34 *v16;
    uint8_t v17, v18;
    struct s_141090950_35 *v21;
    struct s_141090950_36 *v22;
    struct s_140fe7af0_1 *v24;
    uint8_t local_68[4];
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_0 = (uint64_t)this;
    v1 = a2->f0x1_32;
    local_64 = v1;
    v2 = (void *)sub_140fe46f0((void *)this + 8, v1);
    local_60 = (uint64_t)v2;
    if (v2 == NULL) {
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
                v9 = (struct s_141090950_33 *)v9->f0x8_64;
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
                goto L_b19;
            }
            v11 = (uint32_t)v15;
        }
        if (v12 == 0 && (int32_t)v3->f0x30_32 >= 1) {
            SetEvent(v3->f0x38_64) /* likely */;
        }
    }
L_b19:
    v16 = (struct s_141090950_34 *)(v9 == NULL ? 0 : (uint64_t)v9 - 16);
    if (v16 == NULL) {
        sub_140fa1b30(local_68);
        sub_140f92930(&local_58, v3);
        v17 = 0;
        shadow_1 = 0;
        if (v4 == 0) {
            v16 = NULL;
        } else {
            v16 = (struct s_141090950_34 *)sub_14109a9d0();
            if (v16 == NULL) {
                v18 = 0;
            } else {
                v16->f0x20_32 = v4;
                if ((uint8_t)sub_140f9bc90((void *)v3 + 64, (void *)v16 + 16, &shadow_1) != 0) {
                    v17 = 1;
                    goto L_b40;
                }
                v16->f0x20_32 = 0;
                v19 = v16->f0x24_32;
                v16->f0x24_32 = v19 - 1;
                if (v19 == 1) {
                    VCALL(&v16->f0x10_64, 3)((void *)v16 + 16) /* likely */;
                }
                v18 = shadow_1;
                v16 = NULL;
            }
            if (v18 != 0) {
                v20 = v3->f0x48_32;
                if (v20 == 0) {
                    v16 = NULL;
                } else {
                    v21 = *(ptr_u *)(v3->f0x40_64 + ((uint64_t)(v4 % v20) << 3));
                    if (v21 != NULL) {
                        while (v21->f0x10_32 != v4) {
                            v21 = (struct s_141090950_35 *)v21->f0x8_64;
                            if (v21 == NULL) break;
                        }
                    }
                    if (v21 == NULL) {
                        v16 = NULL;
                    } else {
                        v21->f0x14_32 = v21->f0x14_32 + 1;
                        v16 = (void *)v21 - 16;
                    }
                }
            }
        }
    L_b40:
        v22 = (struct s_141090950_36 *)local_58;
        v23 = v22->f0x0_32;
        v22->f0x0_32 = v23 + 1;
        if (v23 == -1) {
            v22->f0x4_32 = 0;
        }
        LeaveCriticalSection((void *)v22 + 8) /* likely */;
        v24 = (struct s_140fe7af0_1 *)shadow_2;
        if (v16 != NULL) {
            if (v17 == 0) {
                v25 = (void *)shadow_0;
                v26 = sub_141090c90(__noarg, v16, local_60, local_64, v24);
            } else {
                v26 = sub_14109b540(v16, local_60, local_64, v24, 0);
                v25 = (void *)shadow_0;
            }
            v27 = v26;
        } else {
            v27 = 52;
            v25 = (void *)shadow_0;
        }
        sub_140fa1ef0(local_68) /* likely */;
    } else {
        v24 = (struct s_140fe7af0_1 *)shadow_2;
        v25 = (void *)shadow_0;
        v27 = (uint32_t)sub_141090c90(__noarg, v16, v2, local_64, v24);
    }
    if (v27 != 1) {
        v27 = v27 == 91 ? 1 : v27;
        if (v16 != NULL) {
            v28 = v16->f0x24_32;
            v16->f0x24_32 = v28 - 1;
            if (v28 == 1) {
                VCALL(&v16->f0x10_64, 3)((void *)v16 + 16) /* likely */;
            }
        }
    } else {
        sub_140fe7af0(__noarg, v24, v16 == NULL ? 0 : (uint64_t)&v16->f0x10_64);
        *(uint32_u *)shadow_3 = v4;
    }
    sub_140fe47d0(v25 + 8);
    return v27;
}
